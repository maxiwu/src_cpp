#include "../xmlproc/include/XmlProc.h"
#include <iostream>
#include <string>

int main() {
    std::string xmlPath = std::string(getenv("HOME")) + "/Documents/sample.xml";
    XmlProc proc;
    if (proc.loadFile(xmlPath)) {
        proc.printRootElement();
    }
    return 0;
}
