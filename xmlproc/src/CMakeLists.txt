add_library(xmlproc XmlProc.cpp)
target_include_directories(xmlproc PUBLIC ../include)
target_link_libraries(xmlproc ${LIBXML2_LIBRARIES})
