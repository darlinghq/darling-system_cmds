project(system_cmds-zdump)

# before the SDK, which has another private.h
include_directories(BEFORE
	../zic
)

# Darling's libc does not export tzalloc, tzfree or localtime_rz
add_compile_definitions(
	USE_LTZ=0
)

add_darling_executable(zdump
	zdump.c
)

install(TARGETS zdump DESTINATION libexec/darling/usr/sbin)

install(FILES zdump.8 DESTINATION libexec/darling/usr/share/man/man8)
