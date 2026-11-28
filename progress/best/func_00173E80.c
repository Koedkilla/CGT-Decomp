typedef struct {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
    u8 pad4[0xC];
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
    u8 pad40300[0x20];
    u8 c0[4];
    u8 c1[4];
} NgDb;

void func_00173E80(u8 *o) {
    NgDb *db;
    NgPk *pk;
    NgVtx *v;

    db = (NgDb *)(o + 0x910);
    pk = &db->pk[*(s32 *)(o + 0x4EC)];
    v = &pk->v[0]; v->r = db->c0[0]; v->g = db->c0[1]; v->b = db->c0[2]; v->a = *(s32 *)(o + 0x618) * db->c0[3] / 255;
    v = &pk->v[1]; v->r = db->c1[0]; v->g = db->c1[1]; v->b = db->c1[2]; v->a = *(s32 *)(o + 0x618) * db->c1[3] / 255;
    v = &pk->v[2]; v->r = db->c1[0]; v->g = db->c1[1]; v->b = db->c1[2]; v->a = *(s32 *)(o + 0x618) * db->c1[3] / 255;
    v = &pk->v[3]; v->r = db->c1[0]; v->g = db->c1[1]; v->b = db->c1[2]; v->a = *(s32 *)(o + 0x618) * db->c1[3] / 255;
    v = &pk->v[4]; v->r = db->c1[0]; v->g = db->c1[1]; v->b = db->c1[2]; v->a = *(s32 *)(o + 0x618) * db->c1[3] / 255;
    v = &pk->v[5]; v->r = db->c1[0]; v->g = db->c1[1]; v->b = db->c1[2]; v->a = *(s32 *)(o + 0x618) * db->c1[3] / 255;
}
