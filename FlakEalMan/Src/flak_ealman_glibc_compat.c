/* Hidden glibc <= 2.35 compatibility shims for static libstdc++.a on glibc >= 2.38 build hosts (x86_64 Linux). */
#if defined(__linux__) && defined(__x86_64__)
#include <features.h>
#if defined(__GLIBC__) && defined(__GLIBC_PREREQ) && __GLIBC_PREREQ(2, 38)
#undef __GLIBC_USE_C2X_STRTOL
#define __GLIBC_USE_C2X_STRTOL 0
#include <stdlib.h>

__attribute__((visibility("hidden"))) long __isoc23_strtol(const char* nptr, char** endptr, int base)
{
	return strtol(nptr, endptr, base);
}

__attribute__((visibility("hidden"))) unsigned long __isoc23_strtoul(const char* nptr, char** endptr, int base)
{
	return strtoul(nptr, endptr, base);
}

__attribute__((visibility("hidden"))) long long __isoc23_strtoll(const char* nptr, char** endptr, int base)
{
	return strtoll(nptr, endptr, base);
}

__attribute__((visibility("hidden"))) unsigned long long __isoc23_strtoull(const char* nptr, char** endptr, int base)
{
	return strtoull(nptr, endptr, base);
}
#endif
#endif
