find_package(PkgConfig QUIET)
if(PKG_CONFIG_FOUND)
  pkg_check_modules(PC_SHADERC QUIET shaderc)
endif()

find_path(SHADERC_INCLUDE_DIR
  NAMES shaderc/shaderc.h
  HINTS ${PC_SHADERC_INCLUDE_DIRS}
)

find_library(SHADERC_LIBRARY
  NAMES shaderc_shared
  HINTS ${PC_SHADERC_LIBRARY_DIRS}
)

include(FindPackageHandleStandardArgs)
find_package_handle_standard_args(Shaderc
  REQUIRED_VARS SHADERC_LIBRARY SHADERC_INCLUDE_DIR
)

if(Shaderc_FOUND)
  if(NOT TARGET Shaderc::shaderc_shared)
    add_library(Shaderc::shaderc_shared UNKNOWN IMPORTED)
    set_target_properties(Shaderc::shaderc_shared PROPERTIES
      IMPORTED_LOCATION "${SHADERC_LIBRARY}"
      INTERFACE_INCLUDE_DIRECTORIES "${SHADERC_INCLUDE_DIR}"
    )
  endif()
endif()

mark_as_advanced(SHADERC_INCLUDE_DIR SHADERC_LIBRARY)
