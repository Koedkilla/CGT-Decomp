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

M2C_UNK func_001F8018(void *);                      /* extern */
M2C_UNK func_0022A400(s32);                         /* extern */
M2C_UNK func_002F20E0(s32);                         /* extern */
M2C_UNK func_003513D8(s32);                         /* extern */
extern void *D_0055F980;

void func_0014DD38(void *arg0) {
    void *temp_2;
    void *temp_4;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 8) == 2) {
        temp_2 = M2C_FIELD(arg0, void **, 0x3E0);
        if (temp_2 != NULL) {
            func_002F20E0(M2C_FIELD(temp_2, s32 *, 0x2C));
            temp_4 = M2C_FIELD(arg0, void **, 0x3E0);
            if (M2C_FIELD(temp_4, s32 *, 0x970) != 0) {
                func_001F8018(temp_4);
                func_0022A400(M2C_FIELD(M2C_FIELD(arg0, void **, 0x3E0), s32 *, 0x970));
            }
        }
    }
    if (M2C_FIELD(arg0, f32 *, 0x4D4) == 0.0f) {
        if (M2C_FIELD(arg0, f32 *, 0x4D8) != 0.0f) {
            goto block_7;
        }
    } else {
block_7:
        func_003513D8(M2C_FIELD(D_0055F980, s32 *, 0xAC));
    }
}
