/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

extern M2C_UNK func_0013DD78;
extern M2C_UNK func_0013DD88;
extern M2C_UNK func_0013DE18;
extern M2C_UNK func_0013DEB0;
extern M2C_UNK func_0013DF78;

void func_0013E1E8(void *arg0) {
    u8 *temp_2;
    u8 temp_3;

    temp_2 = M2C_FIELD(arg0, u8 **, 0x10CC);
    if (temp_2 != NULL) {
        temp_3 = *temp_2;
        switch (temp_3) {
        case 0x1:
            M2C_FIELD(arg0, M2C_UNK **, 0x1110) = &func_0013DEB0;
            return;
        case 0x4:
            M2C_FIELD(arg0, M2C_UNK **, 0x1110) = &func_0013DD88;
            return;
        case 0x8:
            M2C_FIELD(arg0, M2C_UNK **, 0x1110) = &func_0013DE18;
            return;
        case 0x40:
            M2C_FIELD(arg0, M2C_UNK **, 0x1110) = &func_0013DF78;
            return;
        default:
            M2C_FIELD(arg0, M2C_UNK **, 0x1110) = &func_0013DD78;
            break;
        }
    }
}
