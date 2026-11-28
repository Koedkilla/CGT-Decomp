void func_0016B0F0(void *w, void *field, s32 flag);
void func_001714C0(void *p, s32 n);
void func_0016CF88(void *w, s32 v);
extern u8 D_00332C98[];

typedef struct NgObj73678 {
    u8 pad0[0x910];
    void *unk910;
    void *unk914;
    void *unk918;
} NgObj73678;

typedef void (*NgFn2_73678)(NgObj73678 *, s32);

void func_00173678(NgObj73678 *self, s32 v) {
    (*(NgFn2_73678 *)(D_00332C98 + 0x188))(self, v);
    func_0016CF88(self->unk910, v);
    func_0016CF88(self->unk914, v);
    func_0016CF88(self->unk918, v);
}

void func_00173718(u8 *w) {
    func_0016B0F0(w, w + 0x128, 1);
}

void ovl_netgui_a_func_00173728(u8 *o, s32 unused, volatile s32 a, volatile s32 b) {
    func_001714C0(o + 0x40C10, 1);
}

typedef struct {
    u8 pad0[0x10];
    s16 x;
    s16 y;
    u8 pad14[0xC];
} NgVtx;

typedef struct {
    u8 pad0[0x70];
    NgVtx v[6];
    u8 pad130[0x10];
} NgPk;

typedef struct {
    u8 pad0[0x40080];
    NgPk pk[2];
} NgDb;

void func_00173DC8(u8 *o) {
    NgDb *db;
    NgPk *pk;
    NgVtx *v;
    s32 x, y;

    db = (NgDb *)(o + 0x910);
    pk = &db->pk[*(s32 *)(o + 0x4EC)];
    x = *(s32 *)(o + 0x4DC) + *(s32 *)(o + 0x5A0);
    y = *(s32 *)(o + 0x4E0) + *(s32 *)(o + 0x4D4);
    v = &pk->v[0]; v->x = x; v->y = y;
    v = &pk->v[1]; v->x = x; v->y = y - *(u16 *)(o + 0x40C40);
    v = &pk->v[2]; v->x = *(u16 *)(o + 0x40C40) + x; v->y = y;
    v = &pk->v[3]; v->x = x; v->y = *(u16 *)(o + 0x40C40) + y;
    v = &pk->v[4]; v->x = x - *(u16 *)(o + 0x40C40); v->y = y;
    v = &pk->v[5]; v->x = x; v->y = y - *(u16 *)(o + 0x40C40);
}
