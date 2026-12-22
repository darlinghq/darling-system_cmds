/*
 * Copyright is disclaimed as to the contents of this file.
 *
 * $FreeBSD$
 */

#include <sys/types.h>

#include <string.h>
#include <limits.h>

#include "getconf.h"

/*
 * Override gperf's built-in external scope.
 */
static const struct map *in_word_set(const char *str);

struct map { const char *name; uintmax_t value; int valid; };
static const struct map wordlist[] = {
#ifdef UCHAR_MAX
	{ "UCHAR_MAX", UCHAR_MAX, 1 },
#else
	{ "UCHAR_MAX", 0, 0 },
#endif
#ifdef UINT_MAX
	{ "UINT_MAX", UINT_MAX, 1 },
#else
	{ "UINT_MAX", 0, 0 },
#endif
#ifdef ULLONG_MAX
	{ "ULLONG_MAX", ULLONG_MAX, 1 },
#else
	{ "ULLONG_MAX", 0, 0 },
#endif
#ifdef ULONG_MAX
	{ "ULONG_MAX", ULONG_MAX, 1 },
#else
	{ "ULONG_MAX", 0, 0 },
#endif
#ifdef USHRT_MAX
	{ "USHRT_MAX", USHRT_MAX, 1 },
#else
	{ "USHRT_MAX", 0, 0 },
#endif
	{ NULL, 0, 0 }
};
#include <sys/param.h>
#define	NWORDS	(nitems(wordlist) - 1)
static const struct map *
in_word_set(const char *word)
{
	const struct map *mp;

	for (mp = wordlist; mp < &wordlist[NWORDS]; mp++) {
		if (strcmp(word, mp->name) == 0)
			return (mp);
	}
	return (NULL);
}

int
find_unsigned_limit(const char *name, uintmax_t *value)
{
	const struct map *rv;

	rv = in_word_set(name);
	if (rv != NULL) {
		if (rv->valid) {
			*value = rv->value;
			return 1;
		}
		return -1;
	}
	return 0;
}
