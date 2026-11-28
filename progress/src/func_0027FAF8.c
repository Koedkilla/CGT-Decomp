typedef struct { u8 pad0[0xC]; s32 cur; u16 count; } List627098;
typedef struct { u8 pad0[0x44]; s32 flags; } Obj627080;
typedef struct {
    u8 pad0[0x64];
    s32 unk64;
    void *unk68;
    s32 unk6C;
    s32 unk70;
    s32 unk74;
    s32 unk78;
    s32 unk7C;
    u32 unk80;
} Obj27EC90;
typedef struct { u8 pad0[0x1C]; s32 flags; } Light;
typedef struct { u8 pad0[0x58]; Light *items[5]; } Panel;

extern List627098 D_00627098;
extern Obj627080 *D_00627080[];
extern char D_0062B940[];

u32 func_00345868(void);
void func_0027FB78(Obj27EC90 *, s32);
void func_001910A8(void *);
char *func_0014EE88(void *, s32);

s32 func_0027F0E8(Obj27EC90 *this)
{
    if (this->unk78 == 1) {
        if (func_00345868() - this->unk80 <= 2500) {
            return 0;
        }
        return 1;
    }
    return 0;
}

void func_0027FAF8(Obj27EC90 *this)
{
    func_0027FB78(this, 2);
}

void func_0027FB18(Obj27EC90 *this)
{
    if (this->unk78 == 5) {
        func_001910A8(D_0062B940);
    } else if (this->unk78 == 3) {
        D_00627080[0] = (Obj627080 *)(func_0014EE88(&D_00627098, 0) + 0x4E0);
    }
}

void func_0027FBC8(Panel *p, s32 n)
{
    u8 i;

    for (i = 0; i < 5; i++) {
        p->items[i]->flags &= ~0x8000;
    }
    switch (n) {
    case 5:
        p->items[4]->flags |= 0x8000;
    case 4:
        p->items[3]->flags |= 0x8000;
    case 3:
        p->items[2]->flags |= 0x8000;
    case 2:
        p->items[1]->flags |= 0x8000;
    case 1:
        p->items[0]->flags |= 0x8000;
    case 0:
    case -1:
        break;
    }
}
