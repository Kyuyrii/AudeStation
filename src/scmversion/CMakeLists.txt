add_custom_command(OUTPUT scmversion.cpp
                   COMMAND "${CMAKE_CURRENT_SOURCE_DIR}/gen_scmversion.sh"
                   DEPENDS "${CMAKE_SOURCE_DIR}/metainfo/io.github.kyuyrii.AudeStation.metainfo.xml"
                   VERBATIM)

add_library(scmversion
  scmversion.cpp
  scmversion.h
)
