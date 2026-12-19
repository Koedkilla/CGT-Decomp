
void func_00105B60(s32, s32);
void func_00105FB8(void) {
    s32 dummy;
    func_00105B60(1, 0xFFFF);
    dummy = 0;
}

typedef struct {
    char pad[0xC];
    void (*callback)(s32, s32 *);
} S_00551AC8;
extern S_00551AC8 *D_00551AC8;
void func_00104510(s32 arg0) {
    if (D_00551AC8 != 0) {
        D_00551AC8->callback(0x6C, &arg0);
    }
}

typedef struct {
    char pad[0x74];
    s32 *records;
    u32 count;
} S_00104118;
s32 func_00104118(S_00104118 *arg0, u32 index) {
    s32 result = 0;
    if (index < arg0->count)
        result = *(s32 *)((char *)arg0->records + index * 0x34) & 1;
    return result;
}

s32 func_00103058(s32);
s32 func_00103000(s32 arg0) {
    register volatile s32 counter = 9;
    counter--;
    while (counter != -1)
        counter--;
    func_00103058(arg0);
    return arg0;
}
