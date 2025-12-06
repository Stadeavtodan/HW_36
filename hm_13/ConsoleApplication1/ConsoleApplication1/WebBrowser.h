#pragma once
#include "MyStack.h"
#include <string>

class WebBrowser
{
private:
	myStack::Stack<std::string> history;
	myStack::Stack<std::string> backStack;

public:
	void visit(const std::string& url) {
		history.push_back(url);
	}

	std::string back() {
		if (history.isEmpty()) { return "Empty history"; }

		backStack.push_back(history.top());
		history.pop_back();

		if (history.isEmpty()) { return "Empty history"; }
		return history.top();
	}

	std::string forward() {
		if (backStack.isEmpty()) { return "No forward"; }
		history.push_back(backStack.top());
		backStack.pop_back();
		return history.top();
	}

	std::string getCurrent()const {
		if (history.isEmpty()) { return "empty history"; }
		return history.top();
	}
};