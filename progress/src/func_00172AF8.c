/* Net GUI overlay (segment ovl_netgui_a) */
extern u8 D_00332C98[];   /* overlay data: the parent class's function table */

typedef struct NgObj73678 {
    u8 pad0[0x910];
    void *unk910;
    void *unk914;
    void *unk918;
} NgObj73678;

typedef void (*NgFn2_73678)(NgObj73678 *, s32);

void func_0016CF88(void *w, s32 v);

void func_00173678(NgObj73678 *self, s32 v) {
    (*(NgFn2_73678 *)(D_00332C98 + 0x188))(self, v);
    func_0016CF88(self->unk910, v);
    func_0016CF88(self->unk914, v);
    func_0016CF88(self->unk918, v);
}

typedef struct NgRes {
    s32 unk0;
    s32 unk4;
} NgRes;

extern s32 (*D_00F76E24[])(void);
extern void (*D_00F76E48[])(void);
extern NgRes *(*D_00F76E4C[])(void);

void func_00193AE0(s32);

s32 func_00172B88(void) {
    if (D_00F76E24[0] != NULL) {
        return D_00F76E24[0]();
    }
    return 0;
}

static inline NgRes *NgGetRes(void) {
    if (D_00F76E4C[0] != NULL) {
        return D_00F76E4C[0]();
    }
    return NULL;
}

void func_00172B20(void) {
    NgRes *r = NgGetRes();

    if (r != NULL) {
        func_00193AE0(r->unk4);
    }
}

void func_00172AF8(void) {
    if (D_00F76E48[0] != NULL) {
        D_00F76E48[0]();
    }
}
