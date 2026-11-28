/* identical to func_00190C78 (matched), with its names changed by decompdecomp */
typedef struct Mgr {
    u8 pad0[0x21C];
    s32 unk21C;
    u8 pad220[4];
    s32 unk224;
} Mgr;

typedef struct Obj552050 {
    u8 pad0[8];
    s32 unk8;
    u8 padC[0x18 - 0xC];
    u8 unk18[1];
} Obj552050;

typedef struct Obj627950 {
    u8 pad0[0x10];
    s32 unk10;
} Obj627950;

typedef struct Obj5627C8 {
    u8 pad0[0xCC];
    s32 unkCC;
} Obj5627C8;

extern Mgr D_0062B940;
extern Obj627950 D_00627950;
extern Obj552050 *D_00552050[];
extern Obj5627C8 *D_005627C8[];
extern s32 D_005564F4[];
extern s32 D_006335A0[];

void func_00191B68(Mgr *);
void func_00191418(Mgr *);
void func_003BC678(s32, u32, s32);
void func_003BC650(s32, s32, s32);
void func_002728F0(s32, s32);
void func_001588C8(Obj627950 *, void *, s32);
void func_00158750(Obj627950 *);
void func_00153AE0(Obj552050 *);

void func_00190CF0(void) {
    if (D_0062B940.unk224 == 5 && D_005627C8[0]->unkCC == 0) {
        func_002728F0(D_005564F4[0], 1);
        func_003BC678(D_006335A0[0], 0x692031E5, 4);
    }
    func_00191418(&D_0062B940);
}

void func_00190D98(void) {
    func_00191B68(&D_0062B940);
}

void func_00190DF0(void) {
    func_003BC678(D_006335A0[0], 0xE4FA2308, 4);
}

void func_00190E20(s32 arg0, s32 arg1) {
    if (D_0062B940.unk224 == 0 && D_0062B940.unk21C == 1 && D_00627950.unk10 != 2) {
        if (D_00552050[0]->unk8 == 2) {
            func_001588C8(&D_00627950, D_00552050[0]->unk18, 0);
            func_00158750(&D_00627950);
            func_00153AE0(D_00552050[0]);
        } else {
            func_001588C8(&D_00627950, D_00552050[0]->unk18, 0);
        }
    }
    if (arg1 != 0) {
        func_003BC650(D_006335A0[0], arg1, 4);
    }
}
