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

M2C_UNK func_00449798(void *);                      /* extern */
M2C_UNK func_00449FD8(void *, s32);                 /* extern */
u32 func_004C7960(s32);                             /* extern */
s32 func_004C7C60(s32, s32, u32);                   /* extern */
extern s32 D_00569754;
extern s32 D_0056975C;

void func_00448EC8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x78) > 0) {
        if ((func_004C7960(D_0056975C) < (u32) M2C_FIELD(arg0, s32 *, 0x78)) && (func_004C7C60(M2C_FIELD(arg0, s32 *, 0x74), D_0056975C, func_004C7960(D_0056975C)) == 0)) {
            func_00449FD8(arg0, M2C_FIELD(arg0, s32 *, 0x74) + func_004C7960(D_0056975C));
            M2C_FIELD(arg0, M2C_UNK (**)(void *, M2C_UNK, s32, s32), 0x480)(arg0, 5, D_00569754, M2C_FIELD(arg0, s32 *, 0x48C));
        }
    }
    M2C_FIELD(arg0, M2C_UNK (**)(void *, M2C_UNK, s32, s32), 0x480)(arg0, 4, D_00569754, M2C_FIELD(arg0, s32 *, 0x48C));
    func_00449798(arg0);
}
