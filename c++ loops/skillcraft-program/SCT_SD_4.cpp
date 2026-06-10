#include <iostream>
#include <string>
#include <fstream>
#include <regex>
#include <curl/curl.h>

// 1. Callback function used by libcurl to write the HTTP response into a C++ string
size_t WriteCallback(void* contents, size_t size, size_t nmemb, std::string* user_string) {
    size_t total_size = size * nmemb;
    // Append the raw character array from the network to our std::string
    user_string->append((char*)contents, total_size);
    return total_size;
}

int main() {
    CURL* curl;
    CURLcode res;
    std::string html_content;

    // 2. Initialize the libcurl session
    curl = curl_easy_init();
    if(curl) {
        // Set the target URL
        curl_easy_setopt(curl, CURLOPT_URL, "https://books.toscrape.com/catalogue/category/books/science_22/index.html");
        
        // Pass our callback function to handle incoming data
        curl_easy_setopt(curl, CURLOPT_WRITEFUNCTION, WriteCallback);
        
        // Pass the address of our string so the callback can write to it
        curl_easy_setopt(curl, CURLOPT_WRITEDATA, &html_content);
        
        // Mimic a standard browser
        curl_easy_setopt(curl, CURLOPT_USERAGENT, "Mozilla/5.0 (Windows NT 10.0; Win64; x64)");

        std::cout << "Fetching data from server..." << std::endl;
        
        // 3. Execute the HTTP GET request
        res = curl_easy_perform(curl);
        
        // Clean up the curl session
        curl_easy_cleanup(curl);

        if(res != CURLE_OK) {
            std::cerr << "Curl request failed: " << curl_easy_strerror(res) << std::endl;
            return 1;
        }
    } else {
        std::cerr << "Failed to initialize curl." << std::endl;
        return 1;
    }

    // 4. Prepare the CSV File
    std::ofstream csv_file("product_data_cpp.csv");
    csv_file << "Product Name,Price,Rating\n";

    // 5. Setup Regular Expressions for parsing
    // Note: We use capture groups '()' to isolate the exact data we want
    std::regex title_regex("title=\"([^\"]*)\"");
    std::regex price_regex("<p class=\"price_color\">([^<]*)</p>");
    std::regex rating_regex("<p class=\"star-rating ([A-Za-z]+)\">");

    // Create iterators to search through the HTML string
    auto titles_begin = std::sregex_iterator(html_content.begin(), html_content.end(), title_regex);
    auto prices_begin = std::sregex_iterator(html_content.begin(), html_content.end(), price_regex);
    auto ratings_begin = std::sregex_iterator(html_content.begin(), html_content.end(), rating_regex);
    auto sregex_end = std::sregex_iterator();

    int count = 0;

    // 6. Iterate through the matches and write to CSV
    while(titles_begin != sregex_end && prices_begin != sregex_end && ratings_begin != sregex_end) {
        // [1] accesses the first capture group (the data inside our parentheses)
        std::string title = (*titles_begin)[1].str();
        std::string price = (*prices_begin)[1].str();
        std::string rating = (*ratings_begin)[1].str();

        // Wrap the title in quotes to prevent CSV breakage if the title contains a comma
        csv_file << "\"" << title << "\",\"" << price << "\",\"" << rating << "\"\n";

        // Advance to the next match
        ++titles_begin;
        ++prices_begin;
        ++ratings_begin;
        count++;
    }

    std::cout << "Success! " << count << " products extracted and saved to 'product_data_cpp.csv'." << std::endl;
    csv_file.close();

    return 0;
}