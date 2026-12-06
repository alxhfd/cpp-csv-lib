add_library(cpp_csv_lib)

target_sources(cpp_csv_lib
    PRIVATE
    csv_reader.cpp

    PUBLIC
    FILE_SET HEADERS
    BASE_DIRS
        ${PROJECT_SOURCE_DIR}/include
    FILES
        ${PROJECT_SOURCE_DIR}/include/csv/csv_reader.hpp
)