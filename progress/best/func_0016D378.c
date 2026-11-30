class Mode {
public:
    s32 type;           /* 0x00 */
    u8 pad4[0x3C - 0x4];
    /* vptr at 0x3C */
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual s32 Update();
};

class Table {
public:
    u8 pad0[0x6C];
    /* vptr at 0x6C */
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual s32 Set(s32 *key, s32 *val);
};

struct NetState {
    u8 pad0[0x118];
    s32 unk118;         /* 0x118 */
};

struct PlayerList {
    u8 pad0[0x10];
    u16 count;          /* 0x10 */
};

extern "C" {
extern Mode *D_00551FD4[];
extern s32 D_00567C28[];
extern s32 D_00567C34[];
extern s32 D_0055F930[];
extern s32 D_0055F988[];
extern s32 D_0055F98C[];
extern Table *D_0055FA44[];
extern NetState D_00627950;
extern PlayerList D_00627098;

void func_004C4BA0(s32);
void func_00428E08(void);
void func_00159020(NetState *);
void func_003E62B8(s32);
void func_003E64D8(s32, s32);
void func_0016DC00(void);
void func_003E62D8(s32);
void func_003E74D8(s32, s32);
void func_0016D2E0(void);
s32 func_00181698(void);
s32 func_00282FC0(s32, s32);
void func_0016D378(void);
}

void func_0016D378(void) {
    Mode *m;
    s32 i;
    s32 key;
    s32 val;

    m = D_00551FD4[0];
    D_00567C28[0] = 0;
    D_00567C34[0] = 0;
    if (m != 0 && (m->type == 3 || m->type == 0)) {
        m->Update();
        if (D_00627950.unk118 == 1) {
            func_004C4BA0(D_0055F988[0]);
            func_004C4BA0(D_0055F98C[0]);
            func_00428E08();
            func_00159020(&D_00627950);
        }
    } else {
        func_003E62B8(D_0055F930[0]);
        func_003E64D8(D_0055F930[0], 0);
        func_0016DC00();
        func_003E62D8(D_0055F930[0]);
        func_003E74D8(D_0055F930[0], 1);
    }
    func_0016D2E0();
    if (func_00181698() == 1) {
        for (i = 0; i < D_00627098.count; i++) {
            val = func_00282FC0(0x18, i);
            key = i;
            D_0055FA44[0]->Set(&key, &val);
        }
    }
}
