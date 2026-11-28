/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

s32 func_00311858(s32, s32, s32);                   /* extern */
M2C_UNK func_00311958(s32, M2C_UNK *);              /* extern */
M2C_UNK func_003119A0(s32, M2C_UNK *);              /* extern */
M2C_UNK func_003119E8(s32);                         /* extern */
s32 func_004BD7E0(M2C_UNK, M2C_UNK);                /* extern */
extern s32 D_0055F904;
extern M2C_UNK D_006016E0;
extern M2C_UNK D_006016F0;

void func_00303298(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_2;

    temp_2 = func_00311858(func_004BD7E0(0x78, 0x4B), arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0x200) = temp_2;
    D_0055F904 = temp_2;
    func_00311958(M2C_FIELD(arg0, s32 *, 0x200), &D_006016E0);
    func_003119A0(M2C_FIELD(arg0, s32 *, 0x200), &D_006016F0);
    func_003119E8(M2C_FIELD(arg0, s32 *, 0x200));
}
