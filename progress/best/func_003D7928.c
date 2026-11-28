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

M2C_UNK func_00429540(s32 *, void **, s8 *);        /* extern */
s32 func_004C5418(M2C_UNK *);                       /* extern */
M2C_UNK func_004C5448(M2C_UNK *, s32, u8);          /* extern */
extern s32 D_00563ECC;
extern void *D_00563ED0;
extern s8 D_00563ED4;
extern u32 D_00563ED8;
extern s32 D_00563EDC;
extern u8 D_00563EE0;
extern s32 D_00563EE4;
extern M2C_UNK D_00833DE8;

void func_003D7928(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_5;
    s32 temp_5_2;
    u8 temp_8;

    temp_8 = arg4 & 0xFF;
    if (temp_8 == 3) {
        D_00563EE0 = M2C_FIELD(arg0, u8 *, 0x3C);
    } else {
        D_00563EE0 = temp_8;
    }
    D_00563ED8 = M2C_FIELD(arg0, u32 *, 0x48);
    func_004C5448(&D_00833DE8, M2C_FIELD(arg0, s32 *, 0x4C), temp_8);
    temp_5 = func_004C5418(&D_00833DE8);
    if ((arg3 != 0) || ((u32) D_00563ED8 > 1U)) {
        D_00563ED8 = arg3 + 1;
    }
    temp_5_2 = ((s32) D_00563ED8 < temp_5) ? (s32) D_00563ED8 : temp_5;
    if ((arg1 == -1) || (temp_5_2 < arg1)) {
        D_00563ECC = temp_5_2;
    } else {
        D_00563ECC = arg1;
    }
    D_00563ED0 = arg0;
    D_00563EDC = arg2;
    D_00563ED4 = 1;
    D_00563EE4 = 0;
    func_00429540(&D_00563EE4, &D_00563ED0, &D_00563ED4);
}
