#pragma once
#include <string>
#include <libxml/parser.h>
#include <libxml/tree.h>

class XmlProc {
public:
    XmlProc();
    ~XmlProc();
    bool loadFile(const std::string& filepath);
    void printRootElement();
private:
    xmlDocPtr doc;
};
