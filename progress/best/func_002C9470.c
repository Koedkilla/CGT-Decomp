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
M2C_UNK func_0029D8B0(void *);                      /* extern */
M2C_UNK func_002A5210(void **);                     /* extern */
M2C_UNK func_002A7188(void *);                      /* extern */
M2C_UNK func_002CF240(void **);                     /* extern */

void func_002C9470(void **arg0) {
    void *temp_16;
    void *temp_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;

    temp_16 = *arg0;
    temp_3 = M2C_FIELD(temp_16, void **, 0x4E30);
    if (temp_3 != NULL) {
        M2C_FIELD(temp_3, void ***, 0x4E34) = (void **) M2C_FIELD(temp_16, void ***, 0x4E34);
    }
    *M2C_FIELD(temp_16, void ***, 0x4E34) = M2C_FIELD(temp_16, void **, 0x4E30);
    func_0029D8B0(temp_16 + 0x4E58);
    func_002CF240(arg0);
    func_002A7188(temp_16);
    func_002A5210(arg0);
    temp_4 = M2C_FIELD(temp_16, void **, 0x4E50);
    if (temp_4 != NULL) {
        func_00299800(temp_4);
    }
    temp_4_2 = M2C_FIELD(temp_16, void **, 0x4E4C);
    if (temp_4_2 != NULL) {
        func_00299800(temp_4_2);
    }
    temp_4_3 = M2C_FIELD(temp_16, void **, 0x4E48);
    if (temp_4_3 != NULL) {
        func_00299800(temp_4_3);
    }
    func_00299800(temp_16);
}
