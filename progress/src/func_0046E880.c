typedef struct Obj46E {
    struct Obj46E *next;
    s32 unk4;
    void *unk8;
    void *unkC;
    s32 unk10;
    s32 unk14;
    f32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    u8 pad30[0x59C];
    s32 unk5CC;
    s32 unk5D0;
} Obj46E;

typedef struct Mgr46E {
    u8 pad0[0x10];
    void *unk10;
    s32 unk14;
    void *unk18;
    Obj46E *head;
} Mgr46E;

extern Mgr46E D_007AA6A0;

void func_0046E940(Obj46E *);
void func_0046E900(Obj46E *);

void func_0046E880(Obj46E *self, s32 arg1) {
    Mgr46E *mgr = &D_007AA6A0;

    self->unkC = NULL;
    self->unk8 = NULL;
    self->unk5D0 = 0;
    self->unk5CC = 0;
    self->unk1C = 0;
    self->unk4 = arg1;
    func_0046E940(self);
    self->next = mgr->head;
    mgr->head = self;
    self->unk24 = 0;
    self->unk28 = 0;
    self->unk10 = 0;
    self->unk14 = 0;
    self->unk2C = 0;
    self->unk18 = 1.0f;
    func_0046E900(self);
}
