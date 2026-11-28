typedef struct {
    s16 delta;
    s16 index;
    void (*pfn)();
} VEntry;

typedef struct Sub {
    u8 pad0[0x140];
    unsigned long flags; /* 0x140 */
} Sub;

typedef struct Actor {
    u8 pad0[0x4C];
    VEntry *vtbl; /* 0x4C */
    u8 pad50[0x440 - 0x50];
    s32 state; /* 0x440 */
    u8 pad444[0x770 - 0x444];
    unsigned long flags; /* 0x770 */
    u8 pad778[0x864 - 0x778];
    Sub *unk864; /* 0x864 */
    u8 pad868[0x8A4 - 0x868];
    struct Actor *unk8A4; /* 0x8A4 */
    u8 pad8A8[0xA00 - 0x8A8];
    s32 unkA00; /* 0xA00 */
} Actor;

typedef struct {
    u8 pad0[0x14];
    s32 unk14;
} Clock;

extern Clock *D_0055F988;

void func_0022C6C0(Actor *, s32);
void func_0022F328(Actor *);
void func_001F8C98(Actor *);
void func_00164DA8(Actor *, Actor *);
void func_001D5F38(Actor *, s32);
s32 func_00164D30(Actor *, Actor *);

static inline s32 GetState(Actor *a)
{
    return a->state;
}

void func_001F8428(Actor *self, Actor *other)
{
    if (other == NULL) {
        if (GetState(self) == 2 || GetState(self) == 3) {
            func_0022C6C0(self, 1);
            ((void (*)(void *, s32))self->vtbl[43].pfn)((u8 *)self + self->vtbl[43].delta, 6);
        }
        func_0022F328(self);
        func_001F8C98(self);
    }
    if (self->unk8A4 != NULL) {
        func_00164DA8(self->unk8A4, self);
    }
    if (self->unk8A4 != other) {
        self->unkA00 = D_0055F988->unk14;
    }
    self->unk8A4 = other;
    if (other != NULL) {
        Sub *p;
        func_001D5F38(self, 1);
        func_00164D30(other, self);
        self->flags |= 0x8000000000000UL;
        p = other->unk864;
        if (p != NULL) {
            p->flags |= 4;
        }
    }
}
