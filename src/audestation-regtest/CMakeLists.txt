add_executable(audestation-regtest
  regtest_host.cpp
)

target_link_libraries(audestation-regtest PRIVATE core common scmversion)

add_core_resources(audestation-regtest)