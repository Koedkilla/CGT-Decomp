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

/* text widget: +0x924 string, +0x928 text handle, +0x930 width, +0x9AC font/spacing, +0x9B8 scale */
typedef struct NgText {
    u8 pad0[0x98];
    s32 unk98;
    u8 pad9C[0x924 - 0x9C];
    char *unk924;
    s32 unk928;
    s32 unk92C;
    s32 unk930;
    u8 pad934[0x9AC - 0x934];
    s32 unk9AC;
    u8 pad9B0[0x9B8 - 0x9B0];
    f32 unk9B8;
} NgText;

typedef struct NgRect {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
} NgRect;

s32 func_00172AC0(f32 scale, s32 a, s32 b, NgRect *out);
s32 func_0019CC64(char *a, char *b);
void func_0013C3B0(void *p);
char *func_00190A50(char *s);

void func_001743F0(NgText *w) {
    NgRect r;
    f32 left;
    f32 right;

    if (w->unk928 != 0) {
        func_00172AC0(w->unk9B8, w->unk9AC, w->unk928, &r);
        left = r.unk8;
        right = r.unkC;
        w->unk930 = right - left;
    } else {
        w->unk930 = 0;
    }
}

void func_00174808(NgText *w, char *str) {
    if (w->unk924 == NULL) {
        if (str == NULL) {
            return;
        }
    } else {
        if (str != NULL && func_0019CC64(w->unk924, str) == 0) {
            return;
        }
        if (w->unk924 != NULL) {
            func_0013C3B0(w->unk924);
        }
    }
    if (str != NULL) {
        w->unk924 = func_00190A50(str);
    } else {
        w->unk924 = NULL;
    }
    w->unk98 = 2;
}
