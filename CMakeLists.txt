cmake_minimum_required(VERSION 3.20)
project(DSA LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS ON)

# Automatically discover all .cpp files (including newly added folders/files)
file(GLOB_RECURSE DSA_SOURCES CONFIGURE_DEPENDS
        "${CMAKE_SOURCE_DIR}/*.cpp"
)

# Exclude build directories, IDE/VCS metadata, and helper scripts
list(FILTER DSA_SOURCES EXCLUDE REGEX "/(cmake-build-[^/]*|build|CMakeFiles|\\.git|\\.idea|\\.vscode|scripts)/")

foreach(src_file IN LISTS DSA_SOURCES)
    get_filename_component(raw_name "${src_file}" NAME_WE)
    string(REGEX REPLACE "[^A-Za-z0-9_.+-]" "_" target_name "${raw_name}")

    # Disambiguate if two folders ever share the same filename
    if(TARGET "${target_name}")
        file(RELATIVE_PATH rel_path "${CMAKE_SOURCE_DIR}" "${src_file}")
        string(REGEX REPLACE "\\.[^.]*$" "" rel_stem "${rel_path}")
        string(REGEX REPLACE "[^A-Za-z0-9_.+-]" "_" target_name "${rel_stem}")
    endif()

    add_executable("${target_name}" "${src_file}")
endforeach()
