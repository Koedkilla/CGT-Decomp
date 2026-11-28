/* libgcc2's tinfo2.cc (g++ 2.9x run-time type information), seen as C: the __tfXX functions
 * build the type_info of a type on first use. Needs EE-GCC 2.9 -O2 -G0 (sd/ld frame). */
typedef struct TypeInfo {
    void *vtable;       /* 0x00 */
    const char *name;   /* 0x04 */
    void *base;         /* 0x08 */
    s32 unkC;
} TypeInfo;

extern char D_005FB188[];       /* "16__user_type_info" */
extern char D_005FB170[];       /* "14__si_type_info" */
extern TypeInfo D_00623438;
extern TypeInfo D_00836FF8;     /* type_info of __user_type_info */
extern TypeInfo D_00837008;     /* type_info of __si_type_info */

void func_00290F10(void);
void func_00290918(void *, const char *, void *);   /* __rtti_si */
void *func_00290D30(void);

void *func_00290D30(void) {
    if (D_00836FF8.vtable == NULL) {
        func_00290F10();
        func_00290918(&D_00836FF8, D_005FB188, &D_00623438);
    }
    return &D_00836FF8;
}

void *func_00290CA8(void) {
    if (D_00837008.vtable == NULL) {
        func_00290D30();
        func_00290918(&D_00837008, D_005FB170, &D_00836FF8);
    }
    return &D_00837008;
}
