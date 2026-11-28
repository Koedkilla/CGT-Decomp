typedef struct { u8 pad0[0x10]; u32 unk10; } Msg27F138;
typedef struct {
    u8 pad0[0x1C];
    u32 lo1C : 16;
    u32 flag16 : 1;
    u32 hi1C : 15;
    u8 pad20[0x78 - 0x20];
    s32 unk78;       /* 0x78 */
    s32 unk7C;       /* 0x7C */
    s32 unk80;       /* 0x80 */
    u32 unk84;       /* 0x84 */
} Obj27F138;
typedef struct { u8 pad0[0x28]; s32 unk28; } MsgSys;

extern u32 D_00556604[];
extern u8 D_0062B940[];
extern MsgSys *D_006335A0[];

void func_0027FA20(Obj27F138 *);
void func_0027F2D0(Obj27F138 *);
void func_0027FAB8(Obj27F138 *);
void func_0027FAD8(Obj27F138 *);
void func_0027FAF8(Obj27F138 *);
void func_0027FB18(Obj27F138 *);
s32 func_00190F80(void *);
void func_003BC678(MsgSys *, u32, s32);
s32 func_003BC340(MsgSys *);
void func_003CE188(s32, s32);

static inline void SetFlag16(Obj27F138 *p, s32 on)
{
    p->flag16 = on;
}

s32 func_0027F138(Obj27F138 *this, s32 msg, Msg27F138 *data)
{
    switch (msg) {
    case 0x1D:
        func_0027FA20(this);
        return 1;
    case 0x1E:
        SetFlag16(this, 1);
        return 1;
    case 0x15:
        func_0027F2D0(this);
        return 1;
    case 4:
        if (this->unk84 > D_00556604[0]) {
            switch (data->unk10) {
            case 0x5251CFBD:
                func_0027FAB8(this);
                break;
            case 0x5251CF0B:
                func_0027FAD8(this);
                break;
            case 0xA9DD0BBE:
                func_0027FAF8(this);
                break;
            }
        }
        return 1;
    case 5:
        if (this->unk78 == 6 && func_00190F80(D_0062B940) == 1) {
            func_003BC678(D_006335A0[0], 0xEC50AB55, 4);
        } else {
            MsgSys *m = D_006335A0[0];
            s32 id = m->unk28;
            func_003CE188(id, func_003BC340(m));
        }
        return 1;
    case 0x1B:
        func_0027FB18(this);
        return 1;
    }
    return 0;
}
