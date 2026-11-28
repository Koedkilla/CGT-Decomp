/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_0040DBB8(void *);                      /* extern */
M2C_UNK func_0040DD10(s32);                         /* extern */
s32 func_0040DF28(void *, s32, void *, s32, s32, s32, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_0040EEA8(void *, s32);                 /* extern */
s32 func_0040F128(void *, s32, void *);             /* extern */
s32 func_0040F388(void *, void **, void *);         /* extern */
M2C_UNK func_0040F578(void *);                      /* extern */
void *func_00545270(M2C_UNK *);                     /* extern */
extern M2C_UNK D_00637100;

void *func_0040F430(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    void *sp10;
    s32 sp14;
    s32 var_16;
    s32 var_19;
    void *temp_2;
    void *var_17;
    void *var_18;

    var_17 = NULL;
    var_18 = NULL;
    var_19 = arg5;
    sp10 = NULL;
    sp14 = arg1;
loop_1:
    temp_2 = func_00545270(&D_00637100);
    sp10 = temp_2;
    func_0040EEA8(temp_2, sp14);
    var_17 = (var_17 == NULL) ? sp10 : var_17;
    var_16 = func_0040DF28(sp10, arg0, var_17, arg3, arg2, arg4, var_19, 0, arg6);
    var_19 = 1;
    if ((var_16 < 0) || (var_16 = func_0040F128(sp10, arg0, var_17), (var_16 < 0))) {
        func_0040DD10(var_16);
        return NULL;
    }
    if (func_0040F388(var_17, &sp10, var_18) == 0) {
        func_0040DBB8(sp10);
        if (var_18 != NULL) {
            M2C_FIELD(var_18, void **, 0xF0) = sp10;
        }
        var_18 = sp10;
    }
    if (var_16 != 0) {
        func_0040F578(var_17);
        return var_17;
    }
    goto loop_1;
}
