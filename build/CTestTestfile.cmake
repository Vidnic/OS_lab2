# CMake generated Testfile for 
# Source directory: C:/Users/USER/source/repos/os_lab2
# Build directory: C:/Users/USER/source/repos/os_lab2/build
# 
# This file includes the relevant testing commands required for 
# testing this directory and lists subdirectories to be tested as well.
if(CTEST_CONFIGURATION_TYPE MATCHES "^([Dd][Ee][Bb][Uu][Gg])$")
  add_test(runTests "C:/Users/USER/source/repos/os_lab2/build/Debug/runTests.exe")
  set_tests_properties(runTests PROPERTIES  _BACKTRACE_TRIPLES "C:/Users/USER/source/repos/os_lab2/CMakeLists.txt;19;add_test;C:/Users/USER/source/repos/os_lab2/CMakeLists.txt;0;")
elseif(CTEST_CONFIGURATION_TYPE MATCHES "^([Rr][Ee][Ll][Ee][Aa][Ss][Ee])$")
  add_test(runTests "C:/Users/USER/source/repos/os_lab2/build/Release/runTests.exe")
  set_tests_properties(runTests PROPERTIES  _BACKTRACE_TRIPLES "C:/Users/USER/source/repos/os_lab2/CMakeLists.txt;19;add_test;C:/Users/USER/source/repos/os_lab2/CMakeLists.txt;0;")
elseif(CTEST_CONFIGURATION_TYPE MATCHES "^([Mm][Ii][Nn][Ss][Ii][Zz][Ee][Rr][Ee][Ll])$")
  add_test(runTests "C:/Users/USER/source/repos/os_lab2/build/MinSizeRel/runTests.exe")
  set_tests_properties(runTests PROPERTIES  _BACKTRACE_TRIPLES "C:/Users/USER/source/repos/os_lab2/CMakeLists.txt;19;add_test;C:/Users/USER/source/repos/os_lab2/CMakeLists.txt;0;")
elseif(CTEST_CONFIGURATION_TYPE MATCHES "^([Rr][Ee][Ll][Ww][Ii][Tt][Hh][Dd][Ee][Bb][Ii][Nn][Ff][Oo])$")
  add_test(runTests "C:/Users/USER/source/repos/os_lab2/build/RelWithDebInfo/runTests.exe")
  set_tests_properties(runTests PROPERTIES  _BACKTRACE_TRIPLES "C:/Users/USER/source/repos/os_lab2/CMakeLists.txt;19;add_test;C:/Users/USER/source/repos/os_lab2/CMakeLists.txt;0;")
else()
  add_test(runTests NOT_AVAILABLE)
endif()
subdirs("tests/googletest")
