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

M2C_UNK func_00299800(void *);                      /* extern */
M2C_UNK func_0029F768(s32);                         /* extern */
M2C_UNK func_002A11F8(void *);                      /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
M2C_UNK func_002AFFE0(s32);                         /* extern */
M2C_UNK func_002BC658(s32);                         /* extern */
M2C_UNK func_002CDAF0(void *, M2C_UNK);             /* extern */

void func_002CD188(void *arg0) {
    s32 temp_17;
    s32 temp_4;
    s32 temp_4_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(temp_2, s32 *, 8) = 0;
    func_002A11F8(temp_2);
    temp_4 = M2C_FIELD(arg0, s32 *, 0x4C);
    if (temp_4 != 0) {
        func_0029F768(temp_4);
    }
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_4_2 != 0) {
        func_002AFFE0(temp_4_2);
    }
    func_002BC658(M2C_FIELD(arg0, s32 *, 0x50));
    temp_17 = func_002A48C8();
    func_002CDAF0(arg0, 0);
    temp_3 = M2C_FIELD(arg0, void **, 8);
    temp_2_2 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_3 == M2C_FIELD(arg0, s32 *, 0x58)) {
        M2C_FIELD(temp_3, void **, 4) = temp_2_2;
    } else {
        M2C_FIELD(temp_3, void **, 0xC) = temp_2_2;
    }
    temp_3_2 = M2C_FIELD(arg0, void **, 0xC);
    temp_2_3 = M2C_FIELD(arg0, void **, 8);
    if (temp_3_2 != M2C_FIELD(arg0, s32 *, 0x58)) {
        M2C_FIELD(temp_3_2, void **, 8) = temp_2_3;
    } else {
        M2C_FIELD(temp_3_2, void **, 0) = temp_2_3;
    }
    func_002A4920(temp_17);
    func_00299800(arg0);
}
