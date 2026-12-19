
typedef struct { u8 pad[0xCC]; s32 value; } GlobalAA;
extern GlobalAA *D_005627C8;
s32 func_001817A8(void);
s32 func_0010AA58(void) {
    s32 result;
    if (func_001817A8() == 1) {
        result = 1;
    } else {
        result = 1;
        if (D_005627C8->value ^ 1) result = 0;
    }
    return result ^ 1;
}
