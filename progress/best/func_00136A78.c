
extern s32 D_00F54F94;
extern s32 D_00F54F98;
extern s32 D_00F54F8C;
extern s32 D_00F54F58;
extern void (*D_00F54F5C)(s32);
extern char func_00325060[];

void func_0016CB38(s32, s32 *, s32 *);
void func_0016C7F8(s32, void *, s32, ...);
void func_00128568(void *, void *);
void func_001294B8(void *, void *, void *, s32, s32);
void func_00135E70(void);
void func_001722A8(s32);

void func_00136958(s32 arg0) {
    struct {
        u8 scratch[0xA0];
        s32 result0;
        s32 result1;
    } locals;

    func_0016CB38(arg0, &locals.result0, &locals.result1);
    func_0016C7F8(D_00F54F94, &locals, 1, 13, (s64)(locals.result0 - 0x10));
    func_0016C7F8(D_00F54F98, &locals, 2, 13, (s64)locals.result0, 15, (s64)(locals.result1 - 0x18));
}

typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0xC];
    s32 unk1C;
} S_NetArg;

void func_001369E0(s32 arg0, S_NetArg *arg1) {
    struct {
        u8 scratch[0x40];
        u8 out40[0x10];
        u8 out50[0x10];
    } locals;
    void *resource = &func_00325060[0xC0];

    func_00128568(locals.out50, resource);
    func_001294B8(locals.out40, locals.out50, resource, arg1->unk1C, arg1->unkC);
    func_0016C7F8(D_00F54F8C, &locals, 2, 0x61, (s64)locals.out40, 0x5C, (s64)locals.out40);
}

void func_00136A78(s32 arg0, S_NetArg *arg1) {
    struct {
        u8 scratch[0x40];
        u8 out40[0x10];
        u8 out50[0x10];
    } locals;
    void *resource = &func_00325060[0xC0];

    func_00128568(locals.out50, resource);
    func_001294B8(locals.out40, resource, locals.out50, arg1->unk1C, arg1->unkC);
    func_0016C7F8(D_00F54F8C, &locals, 2, 0x61, (s64)locals.out40, 0x5C, (s64)locals.out40);
}

void func_00136F68(s32 arg0, long arg1) {
    if (D_00F54F58 == 0) {
        func_00135E70();
        func_001722A8(arg0);
        if (D_00F54F5C != 0) {
            D_00F54F5C((s32)arg1);
        }
    }
}
