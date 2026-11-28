/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_002D22B8(void *, u16, M2C_UNK);        /* extern */
M2C_UNK func_002D2DD0(void *, u16);                 /* extern */
s32 func_002F60E8(s32);                             /* extern */
M2C_UNK func_00365D28(s32, void *, M2C_UNK);        /* extern */
M2C_UNK func_00365DD0(s32, void *, M2C_UNK);        /* extern */
s32 func_00365F30(s32, void *);                     /* extern */
extern s32 D_0055F980;

void func_002EAFB0(void *arg0, s32 arg1, u16 arg2) {
    s32 temp_4_2;
    s32 var_2;
    s64 temp_5;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_4;
    void *var_17;
    void *var_3;

    if (arg1 == 3) {
        func_002D22B8(M2C_FIELD(arg0, void **, 0x1C0), arg2, 1);
    } else if ((((s64) (M2C_FIELD(arg0, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF) == 3) {
        temp_4 = M2C_FIELD(arg0, void **, 0x1C0);
        if (temp_4 != NULL) {
            temp_3 = M2C_FIELD(temp_4, void **, 0xB4);
            var_2 = 0;
            if (temp_3 != NULL) {
                var_2 = M2C_FIELD(temp_3, s32 *, 0xC) == 2;
            }
            if (var_2 != 0) {
                func_002D2DD0(temp_4, M2C_FIELD(arg0, u16 *, 0xC8));
            }
        }
    }
    temp_4_2 = (s32) M2C_FIELD(arg0, s32 *, 0) >> 8;
    temp_5 = (arg1 & 0xF) << 6;
    M2C_FIELD(arg0, s64 *, 0xB8) = (s64) ((M2C_FIELD(arg0, s64 *, 0xB8) & ~0x3C0) | temp_5);
    M2C_FIELD(arg0, u16 *, 0xC8) = arg2;
    if (((temp_4_2 ^ 1) & 1) != ((temp_4_2 ^ 1) & 1)) {
        temp_2 = M2C_FIELD(arg0, void **, 0x1C4);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, s64, M2C_UNK), 0x44)(arg0 + M2C_FIELD(temp_2, s16 *, 0x40), temp_5, -0x3C1);
        temp_2_2 = M2C_FIELD(arg0, void **, 0x1C0);
        if (((s32) M2C_FIELD(arg0, s32 *, 0) >> 8) & 1) {
            var_17 = arg0;
            if (temp_2_2 != NULL) {
                do {
                    var_17 = M2C_FIELD(var_17, void **, 0x1C0);
                } while (M2C_FIELD(var_17, s32 *, 0x1C0) != 0);
            }
            if ((func_00365F30(M2C_FIELD(var_17, s32 *, 0x1A0), arg0) != 0) || (M2C_FIELD(arg0, s32 *, 8) & 0x4000)) {
                func_00365D28(func_002F60E8(D_0055F980), arg0, 0x4000);
                return;
            }
            func_00365D28(M2C_FIELD(var_17, s32 *, 0x1A0), arg0, 0);
            return;
        }
        var_3 = arg0;
        if (temp_2_2 != NULL) {
            do {
                var_3 = M2C_FIELD(var_3, void **, 0x1C0);
            } while (M2C_FIELD(var_3, s32 *, 0x1C0) != 0);
        }
        if (M2C_FIELD(arg0, s32 *, 8) & 0x4000) {
            func_00365DD0(func_002F60E8(D_0055F980), arg0, 0x4000);
            return;
        }
        func_00365DD0(M2C_FIELD(var_3, s32 *, 0x1A0), arg0, 0);
    }
}
