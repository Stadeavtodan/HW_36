#include <iostream>
#include "MyStack.h"
#include "WebBrowser.h"

int main()
{
    WebBrowser browser;

    browser.visit("https://google.com");
    browser.visit("https://youtube.com");
    browser.visit("https://github.com");
    browser.visit("https://stackoverflow.com");

    std::cout << "Current page: " << browser.getCurrent() << std::endl;
    std::cout << "Back: " << browser.back() << std::endl;
    std::cout << "Back: " << browser.back() << std::endl;
    std::cout << "Forward: " << browser.forward() << std::endl;
    std::cout << "Current page: " << browser.getCurrent() << std::endl;

}