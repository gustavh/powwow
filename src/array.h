/* macros for arrays */

#ifndef _ARRAY_H_
#define _ARRAY_H_

/* the number of elements of the array 'a', which must not be a pointer */
#define ARRAY_SIZE(a)   (sizeof(a) / sizeof((a)[0]))

#endif /* _ARRAY_H_ */
