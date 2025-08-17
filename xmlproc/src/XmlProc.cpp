#include "../include/XmlProc.h"
#include <iostream>

XmlProc::XmlProc() : doc(nullptr) {}

XmlProc::~XmlProc() {
    if (doc) {
        xmlFreeDoc(doc);
    }
    xmlCleanupParser();
}

bool XmlProc::loadFile(const std::string& filepath) {
    doc = xmlReadFile(filepath.c_str(), nullptr, 0);
    if (doc == nullptr) {
        std::cerr << "Failed to parse " << filepath << std::endl;
        return false;
    }
    return true;
}

void XmlProc::printRootElement() {
    if (!doc) {
        std::cerr << "No document loaded." << std::endl;
        return;
    }
    xmlNode* root = xmlDocGetRootElement(doc);
    if (root) {
        std::cout << "Root element: " << root->name << std::endl;
    } else {
        std::cout << "Empty document." << std::endl;
    }
}
