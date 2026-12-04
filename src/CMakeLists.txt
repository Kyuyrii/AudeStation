add_subdirectory(common)
add_subdirectory(util)
add_subdirectory(core)
add_subdirectory(scmversion)

if(BUILD_NOGUI_FRONTEND)
  add_subdirectory(audestation-nogui)
endif()

if(BUILD_QT_FRONTEND)
  add_subdirectory(audestation-qt)
endif()

if(BUILD_REGTEST)
  add_subdirectory(audestation-regtest)
endif()

if(BUILD_TESTS)
  add_subdirectory(common-tests EXCLUDE_FROM_ALL)
endif()
