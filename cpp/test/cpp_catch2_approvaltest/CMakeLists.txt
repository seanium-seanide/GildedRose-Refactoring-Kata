if (BUILD_APPROVAL_TESTS_WITH_CATCH2)
  set(TEST_NAME GildedRoseCatch2ApprovalTests)
  add_executable(${TEST_NAME})
  target_sources(${TEST_NAME} PRIVATE GildedRoseCatch2ApprovalTests.cc)
  target_include_directories(${TEST_NAME} PUBLIC ../third_party)
  target_link_libraries(${TEST_NAME} GildedRoseLib Catch2::Catch2 Catch2::Catch2WithMain)
  set_property(TARGET ${TEST_NAME} PROPERTY CXX_STANDARD 14)
  add_test(
    NAME ${TEST_NAME}
    COMMAND ${TEST_NAME}
    WORKING_DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR}
  )
endif()