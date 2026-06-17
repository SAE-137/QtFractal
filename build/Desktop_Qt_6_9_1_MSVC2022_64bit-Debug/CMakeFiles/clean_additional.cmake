# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\appQtFractal_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\appQtFractal_autogen.dir\\ParseCache.txt"
  "appQtFractal_autogen"
  )
endif()
