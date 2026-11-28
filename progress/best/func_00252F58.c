typedef struct CbTbl {
    u8 pad0[0xC];
    s32 (*unkC)(s32, void *);
} CbTbl;

typedef struct Lang {
    u8 pad0[0x30];
    s32 unk30;
} Lang;

typedef struct Ent {
    s32 unk0;
    s32 unk4;
    u8 pad8[0xD4 - 0x8];
    s32 unkD4;
    u32 b0 : 5;
    u32 bit5 : 1;
    u32 b6 : 26;
} Ent;

typedef struct Owner {
    u8 pad0[0xA18];
    Ent **unkA18;
} Owner;

extern CbTbl *D_00551AC8[];
extern Lang *D_005520AC[];
extern s32 D_00556210[];
extern char D_005F8CC0[];
extern char D_005F8CD0[];
extern s32 D_006262C8[];

void func_004C5510(char *, char *);
void func_004C5DA0(char *, char *, ...);
char *func_00320F50(Lang *, u32);
void func_0026C6E0(s32, char *, s32, s32);
void func_0026DFB0(void *, char *, s32, s32, s32, s32);

static inline void HudMsg(char *msg) {
    func_0026C6E0(D_00556210[0], msg, 2000, 0);
}

void func_00252F58(Owner *self, void *arg1) {
    struct { s32 id; s32 value; } q;
    char buf[0x200];
    Ent *first = NULL;
    Ent **list = self->unkA18;
    Ent *e;
    u32 i;
    s32 ok;

    for (i = 0; i < 40; i++) {
        e = list[i];
        if (e == NULL || e->unk0 != 6 || e->unkD4 == 0) continue;
        ok = 1;
        if (D_00551AC8[0] != NULL) {
            q.value = 1;
            q.id = e->unk4;
            D_00551AC8[0]->unkC(0xD5, &q);
            ok = q.value;
        }
        if (ok != 1) continue;
        if (first == NULL) {
            if (D_00551AC8[0] != NULL) {
                q.value = !e->bit5;
                q.id = e->unk4;
                D_00551AC8[0]->unkC(0xD4, &q);
            }
            first = e;
            first->bit5 = !first->bit5;
            if (first->bit5 == 1) {
                if (D_005520AC[0]->unk30 == 1) {
                    func_004C5510(buf, D_005F8CC0);
                } else {
                    func_004C5DA0(buf, D_005F8CD0, func_00320F50(D_005520AC[0], 0x6BD4F50F));
                }
            } else {
                func_004C5DA0(buf, D_005F8CD0, func_00320F50(D_005520AC[0], 0xD4F5147E));
            }
            if (D_006262C8[0] == 0) {
                HudMsg(buf);
            } else if (arg1 != NULL) {
                func_0026DFB0(arg1, buf, 2000, 0, 0, 1);
            }
        } else {
            if (D_00551AC8[0] != NULL) {
                q.value = first->bit5;
                q.id = e->unk4;
                D_00551AC8[0]->unkC(0xD4, &q);
            }
            e->bit5 = first->bit5;
        }
    }
}
