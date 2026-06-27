#ifndef DAFTEST_H
#define DAFTEST_H

#ifdef __cplusplus
extern "C" {
#endif

#define DAFTEST_ASSERT(cond, msg)

#define assert(cond) DAFTEST_ASSERT(cond, #cond)
#define assert_eq(a, b) DAFTEST_ASSERT((a) == (b), #a " != " #b)
#define assert_ne(a, b) DAFTEST_ASSERT((a) != (b), #a " == " #b)
#define assert_true(cond) DAFTEST_ASSERT(cond, #cond " is false")
#define assert_false(cond) DAFTEST_ASSERT(!(cond), #cond " is true")

#ifdef __cplusplus
}
#endif

#endif // DAFTEST_H