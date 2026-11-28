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

M2C_UNK func_0018A600(void *, s32, s32, s32);       /* extern */
M2C_UNK func_004BE070(void *);                      /* extern */
s32 func_004BE080(void *);                          /* extern */
s32 func_004BE090(void *);                          /* extern */
M2C_UNK func_004BE0A0(void *);                      /* extern */
M2C_UNK func_004BE0D0(void *);                      /* extern */
s32 func_004C76FC(s32, M2C_UNK *);                  /* extern */
extern f32 D_0055248C;
extern M2C_UNK D_005F0D28;

void func_0018B608(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_2;
    void *temp_2;

    if (func_004C76FC(M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0), &D_005F0D28) == 0) {
        D_0055248C = M2C_FIELD(M2C_FIELD(arg0, void **, 4), f32 *, 0x20);
    }
    if (func_004BE090(arg0) == 1) {
        func_004BE0D0(arg0);
        return;
    }
loop_4:
    func_0018A600(arg0, arg1, arg2, arg3);
    temp_2 = M2C_FIELD(arg0, void **, 4);
    if (temp_2 != NULL) {
        var_2 = M2C_FIELD(temp_2, s32 *, 0x50) != 0;
    } else {
        var_2 = 0;
    }
    if (var_2 == 1) {
        func_004BE0A0(arg0);
        func_0018B608(arg0, arg1, arg2, arg3 + 1);
    }
    if (func_004BE080(arg0) == 1) {
        func_004BE070(arg0);
        goto loop_4;
    }
    func_004BE0D0(arg0);
}
