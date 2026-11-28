typedef struct { u8 pad0[0x14]; s32 unk14; } Obj988;
typedef struct { u8 pad0[0xAC]; void *unkAC; } Obj980;
typedef struct { u8 pad0[0x10]; u16 count; } Mgr627098;
typedef struct ObjInfo { u8 pad0[0xA8]; s32 unkA8; } ObjInfo;
typedef struct Obj {
    s32 unk0; u8 pad4[0x1C]; ObjInfo *info; u8 pad24[8]; void *unk2C; u8 pad30[0x970 - 0x30];
    void *unk970; u8 pad974[0xE70 - 0x974]; long unkE70; u8 padE78[0x500]; u8 unk1378[6];
    u8 bits137E_0 : 2; u8 flag : 1; u8 bits137E_3 : 5; u8 unk137F;
} Obj;
typedef struct { s32 idx; s32 val; } Item;
typedef struct { s16 delta; s16 index; void (*func)(void *self, s32 *idx, s32 *val); } VtblEntry;
typedef struct { u8 pad0[0x4978]; VtblEntry *vtbl; } Obj9CC;
typedef struct { s32 data[9]; } IdArray;
typedef struct { u8 pad0[0x30]; s32 unk30; s32 unk34; f32 unk38; f32 unk3C; IdArray unk40; u32 unk64; u32 unk68; } Arg;

extern Obj988 *D_0055F988[];
extern Obj988 *D_0055F98C[];
extern Obj980 *D_0055F980[];
extern Obj9CC *D_0055F9CC[];
extern Mgr627098 D_00627098;

#define G_988 (D_0055F988[0])
#define G_98C (D_0055F98C[0])
#define G_980 (D_0055F980[0])
#define G_9CC (D_0055F9CC[0])
/* D_0055F9C0 is context.h's small-data `s32 D_0055F9C0;` ($gp-relative there); this file reads it
 * with lui/lw, so reach it as element 16 of the pointer table that starts at D_0055F980. */
#define G_9C0 (*(s32 *)&D_0055F980[16])

void func_003515E8(void *, f32);
void func_003515E0(void *, f32);
void *func_0014EE88(Mgr627098 *, s32);
void func_0014E378(void *);
Obj *func_003192A0(s32, s32);
s32 func_001FBD08(Obj *);
void func_00146CA8(void *, Obj *);
void func_00146FC8(void *, s32);
void func_002F0B38(void *, s32, s32);
void func_002F20E0(void *);
void func_001F8018(Obj *);
void func_0022A400(void *);

static inline s32 IdArray_Get(IdArray *a, s32 i) { return a->data[i]; }
static inline u8 obj_flag(Obj *obj) { return obj->flag; }
static inline s32 obj_ok(Obj *obj, s32 kind) {
    return obj->info->unkA8 == 0 || obj->info->unkA8 == kind || obj_flag(obj);
}
/* virtual call, slot 47 of the object at D_0055F9CC (vptr at +0x4978): Set(const int &idx, const int &val) */
static inline void flag_set(Item *item, s32 idx) {
    Obj9CC *o = G_9CC;
    VtblEntry *e = &o->vtbl[47];
    s32 d = e->delta;

    item->idx = idx;
    e->func((char *)o + d, &item->idx, &item->val);
}

void func_00121658(Arg *arg0) {
    Item item;
    u16 i;
    Obj *p;
    s32 id;
    s32 kind;

    G_988->unk14 = arg0->unk30;
    G_98C->unk14 = arg0->unk34;
    func_003515E8(G_980->unkAC, arg0->unk38);
    func_003515E0(G_980->unkAC, arg0->unk3C);

    for (i = 0; i < D_00627098.count; i++) {
        func_0014E378(func_0014EE88(&D_00627098, i));
        id = IdArray_Get(&arg0->unk40, i);
        kind = 2;
        if (id >= 0) {
            p = func_003192A0(G_9C0, id);
            if (p != NULL && func_001FBD08(p) == i) {
                func_00146CA8(func_0014EE88(&D_00627098, i), p);
                if (obj_ok(p, kind) == 1) {
                    func_00146FC8(func_0014EE88(&D_00627098, i), 0);
                }
                func_002F0B38(p->unk2C, 0, 0);
                func_002F20E0(p->unk2C);
                if (p->unk0 == 1 && p->unk970 != NULL) {
                    func_001F8018(p);
                    func_0022A400(p->unk970);
                }
            }
        }
    }

    item.val = 0;
    for (i = 0; i < 25; i++) {
        item.val = (arg0->unk64 & (1 << i)) == (1 << i);
        flag_set(&item, i);
    }
    for (i = 25; i < 50; i++) {
        item.val = (arg0->unk68 & (1 << (i - 25))) == (1 << (i - 25));
        flag_set(&item, i);
    }
}
