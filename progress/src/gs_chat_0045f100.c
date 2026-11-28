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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_004CC268(s8 *, s8 *);                  /* extern */
extern M2C_UNK D_006146D0;
extern M2C_UNK D_00614750;
extern M2C_UNK D_00614760;
extern M2C_UNK D_00614770;
extern M2C_UNK D_00614780;
extern M2C_UNK D_00614790;
extern M2C_UNK D_006147A0;

void gs_chat_0045f100(s8 *arg0, s8 *arg1) {
    if (arg0 == NULL) {
        func_003543E8(&D_006146D0, 0xC1, &D_00614750);
    }
    if (arg1 == NULL) {
        func_003543E8(&D_006146D0, 0xC2, &D_00614760);
    }
    if (arg0 == NULL) {
        func_003543E8(&D_006146D0, 0xC6, &D_00614770);
    }
    if (arg1 == NULL) {
        func_003543E8(&D_006146D0, 0xC7, &D_00614780);
    }
    if (arg0 == NULL) {
        func_003543E8(&D_006146D0, 0xC8, &D_00614770);
    }
    if (*arg0 == 0) {
        func_003543E8(&D_006146D0, 0xC8, &D_00614790);
    }
    if (arg1 == NULL) {
        func_003543E8(&D_006146D0, 0xC9, &D_00614780);
    }
    if (*arg1 == 0) {
        func_003543E8(&D_006146D0, 0xC9, &D_006147A0);
    }
    func_004CC268(arg0, arg1);
}
