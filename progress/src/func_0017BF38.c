
extern s32 func_00333610[];
void *func_0016B170(s32,s32,s32,s32,s32);
void *func_0017BF38(s32 a,s32 b,s32 c,s32 d) {
    void *new_var;
    new_var = func_0016B170(func_00333610[0xA40/4],a,b,c,d);
    do { return new_var; } while (0);
}

void func_0016CA90(s32,s32 *,s32 *);
typedef struct { s32 pad0; s32 pad4; s32 y; } Arg2_134538;
void func_00134538(s32 a0,s32 a1,Arg2_134538 *arg2) {
    s32 x,y;
    *(s32 *)0xF54F44 = 1;
    func_0016CA90(a0,&x,&y);
    *(s32 *)0xF54F48 = (arg2->y >> 4) - y;
}

extern s32 D_00F54F34;
typedef struct { s32 *items; s32 unk4; s32 unk8; s32 count; } D_00F54EA0_t;
extern D_00F54EA0_t D_00F54EA0;
s32 func_001344F8(s32 arg0) {
    s32 index = arg0 - *(s32 *)0xF54F34;
    if (index < 0 || index >= D_00F54EA0.count) return 0;
    return D_00F54EA0.items[index];
}

void func_00133DA0(void);
void func_001344C0(void);
void func_001344C8(void) {
    s32 value = *(s32 *)0xF54E90;
    if (value < 2) {
        if (value >= 0) return func_00133DA0();
    }
    return func_001344C0();
}
