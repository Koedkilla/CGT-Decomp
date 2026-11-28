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

M2C_UNK func_004D5300(s32);                         /* extern */
M2C_UNK func_004D5320(s32);                         /* extern */
extern s32 D_0055CA20;
extern M2C_UNK D_0055CA28;
extern void *D_0055CE28;

void func_0029D8B8(void *arg0, s32 arg1) {
    s32 temp_3;
    void *temp_3_2;

    if (arg1 == 0) {
        func_004D5320(D_0055CA20);
    }
    temp_3 = M2C_FIELD(arg0, s32 *, 0x18);
    if (!(temp_3 & 2)) {
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (temp_3 & ~1);
        if (arg1 == 0) {
            func_004D5300(D_0055CA20);
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (temp_3 & ~3);
        if (D_0055CE28 == arg0) {
            D_0055CE28 = M2C_FIELD(arg0, void **, 0);
        }
        temp_3_2 = M2C_FIELD(arg0, void **, 0);
        if (temp_3_2 == NULL) {
            M2C_FIELD(((((s64) ((M2C_FIELD(arg0, s64 *, 8) & 0x7F) << 0x20) >> 0x20) * 8) + &D_0055CA28), void ***, 4) = (void **) M2C_FIELD(arg0, void ***, 4);
        } else {
            M2C_FIELD(temp_3_2, void ***, 4) = (void **) M2C_FIELD(arg0, void ***, 4);
        }
        *M2C_FIELD(arg0, void ***, 4) = M2C_FIELD(arg0, void **, 0);
        M2C_FIELD(arg0, void **, 0) = NULL;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, void ***, 4) = NULL;
        if (arg1 == 0) {
            func_004D5300(D_0055CA20);
        }
    }
}
