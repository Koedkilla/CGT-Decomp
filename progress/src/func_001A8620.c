/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_002D22E0(s32);                         /* extern */
M2C_UNK func_002D4BF0(s32, s32);                    /* extern */
void *func_003192A0(s32, s32);                      /* extern */
s32 func_00347AE8(s32);                             /* extern */
s32 func_00403D28(s32, s32, M2C_UNK);               /* extern */
extern s32 D_0056167C;

void func_001A8620(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_18;

    temp_18 = func_003192A0(D_0055F9C0, arg0);
    func_002D4BF0(M2C_FIELD(temp_18, s32 *, 0x2C), func_00403D28(func_00347AE8(D_0056167C), arg1, 1));
    if (arg2 != 0) {
        func_002D22E0(M2C_FIELD(temp_18, s32 *, 0x2C));
    }
}
