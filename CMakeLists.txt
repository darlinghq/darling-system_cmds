project(system_cmds)

add_compile_definitions(
	PRIVATE
)

add_compile_options(
	-nostdinc
	-fPIC
	-fblocks
	-Wno-error=int-conversion
)

add_subdirectory(ac)
add_subdirectory(accton)
add_subdirectory(arch)
add_subdirectory(at)
add_subdirectory(atrun)
#add_subdirectory(chkpasswd.tproj) # missing `rpcsvc/yppasswd.h`
add_subdirectory(chpass.tproj) # compiles, but it's broken because OpenDirectory is just a stub
add_subdirectory(cpuctl)
add_subdirectory(dmesg)
add_subdirectory(dynamic_pager)
#add_subdirectory(fs_usage.tproj) # missing ktrace stuff
add_subdirectory(gcore)
add_subdirectory(getconf)
add_subdirectory(getty)
add_subdirectory(hostinfo)
add_subdirectory(iosim)
add_subdirectory(iostat)
add_subdirectory(kpgo)
add_subdirectory(latency)
add_subdirectory(login)
# missing EVFILT_NW_CHANNEL definition
# it *is* defined in the new libdispatch sources, and it seems like it *should* be defined in sys/event.h,
# but it's not (yes, even after updating kernel sources). for now, just don't build this.
# it's just a developer utility anyways
#add_subdirectory(lskq.tproj)
add_subdirectory(lsmp)
add_subdirectory(ltop)
add_subdirectory(mean)
add_subdirectory(memory_pressure)
add_subdirectory(mkfile)
add_subdirectory(mslutil)
add_subdirectory(newgrp)
add_subdirectory(nologin)
add_subdirectory(nvram)
add_subdirectory(pagesize)
#add_subdirectory(passwd.tproj) # missing `rpcsvc/yppasswd.h`
add_subdirectory(proc_uuid_policy)
add_subdirectory(purge)
add_subdirectory(pwd_mkdb)
add_subdirectory(reboot)
add_subdirectory(sa)
add_subdirectory(sc_usage)
add_subdirectory(shutdown)
add_subdirectory(stackshot)
add_subdirectory(sync)
add_subdirectory(sysctl)
add_subdirectory(taskpolicy)
#add_subdirectory(trace.tproj) # removed in Apple's system_cmds-1042.120.1
add_subdirectory(vifs)
add_subdirectory(vipw)
add_subdirectory(vm_purgeable_stat)
add_subdirectory(vm_stat)
add_subdirectory(wait4path)
add_subdirectory(wordexp-helper)
add_subdirectory(zdump)
add_subdirectory(zic)
add_subdirectory(zlog)
add_subdirectory(zprint)
