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

M2C_UNK func_001C6B68(void *);                      /* extern */
M2C_UNK func_001C6C58(void *);                      /* extern */
s32 func_001DE800(void *);                          /* extern */
s32 func_001DEB90(void *);                          /* extern */
M2C_UNK func_001E6260(M2C_UNK);                     /* extern */
M2C_UNK func_001FA560(void *);                      /* extern */
s32 func_001FAE48(void *);                          /* extern */
M2C_UNK func_001FE8C0(void *, M2C_UNK);             /* extern */
M2C_UNK func_002087F8(void *);                      /* extern */
M2C_UNK func_002125E0(void *);                      /* extern */
M2C_UNK func_00396E20(s32, M2C_UNK);                /* extern */
M2C_UNK func_00397638(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_00480A88(s32, M2C_UNK);                /* extern */
M2C_UNK func_004C8D88(M2C_UNK *);                   /* extern */
extern M2C_UNK D_005F73B8;

void func_0020ED20(void *arg0) {
    M2C_UNK var_17;
    s32 temp_2;
    s32 temp_4;
    s32 var_2;

    if (((M2C_FIELD(arg0, s32 *, 8) & 1) == 1) && (M2C_FIELD(arg0, s32 *, 0x970) != 0)) {
        func_001E6260(4);
    }
    if (M2C_FIELD(arg0, s16 *, 0x11E0) != -1) {
        func_001FE8C0(arg0, 0);
    }
    if (((u64) M2C_FIELD(arg0, u64 *, 0x1378) >> 0x33) & 0xFF & 1) {
        func_004C8D88(&D_005F73B8);
        func_002125E0(arg0);
    }
    M2C_FIELD(arg0, s16 *, 0xF28) = 0;
    M2C_FIELD(arg0, s64 *, 0x1370) = (s64) (M2C_FIELD(arg0, s64 *, 0x1370) & ((0xBFFFFFFF << 0xA) | 0x3FF));
    func_001FA560(arg0);
    var_17 = 1;
    if (M2C_FIELD(arg0, s32 *, 0x1060) != 0) {
        if (func_001DEB90(arg0) != 0) {
            var_17 = 8;
        } else if (func_001DE800(arg0) != 0) {
            var_17 = 8;
        } else {
            var_2 = 1;
            if (M2C_FIELD(arg0, f32 *, 0x180) == 0.0f) {
                var_2 = 0;
            }
            if (var_2 == 0) {
                var_17 = 8;
            } else {
                temp_2 = func_001FAE48(arg0);
                switch (temp_2) {                   /* irregular */
                case 0:
                    var_17 = 6;
                    break;
                case 1:
                    var_17 = 4;
                    break;
                }
            }
        }
        func_00480A88(M2C_FIELD(arg0, s32 *, 0x1060), var_17);
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0x48C);
    M2C_FIELD(arg0, s8 *, 0x12F0) = 1;
    if (temp_4 != 0xFFFFFFFF) {
        func_00397638(temp_4, 0, 0, 1);
        func_00396E20(M2C_FIELD(arg0, s32 *, 0x48C), 0);
        func_002087F8(arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x978) = (s32) (M2C_FIELD(arg0, s32 *, 0x978) & 0x80000002);
    func_001C6C58(arg0);
    func_001C6B68(arg0);
}
