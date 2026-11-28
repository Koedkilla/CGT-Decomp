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

void *func_002997C8(M2C_UNK);                       /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
M2C_UNK func_002CDAF0(void *, M2C_UNK);             /* extern */
M2C_UNK func_004CC238(void *, M2C_UNK);             /* extern */

s32 func_002CCB78(void *arg0, void *arg1) {
    s32 temp_18;
    void *temp_2;

    temp_2 = func_002997C8(0x60);
    if (temp_2 != NULL) {
        func_004CC238(temp_2, 0x60);
        M2C_FIELD(temp_2, void **, 0x1C) = arg0;
        M2C_FIELD(temp_2, void **, 0x58) = arg1;
        M2C_FIELD(temp_2, s32 *, 0x54) = -1;
        M2C_FIELD(arg0, void **, 8) = temp_2;
        temp_18 = func_002A48C8();
        M2C_FIELD(temp_2, void **, 8) = (void *) M2C_FIELD(arg1, void **, 0);
        M2C_FIELD(temp_2, void **, 0xC) = arg1;
        if (M2C_FIELD(arg1, void **, 4) != arg1) {
            M2C_FIELD(M2C_FIELD(arg1, void **, 0), void **, 0xC) = temp_2;
        } else {
            M2C_FIELD(arg1, void **, 4) = temp_2;
        }
        M2C_FIELD(arg1, void **, 0) = temp_2;
        func_002CDAF0(temp_2, 0);
        func_002A4920(temp_18);
        return 0;
    }
    return 0x69;
}
