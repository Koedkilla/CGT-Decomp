typedef struct {
    s32 unk0;
    s32 modules[8];
} ModGroup;

typedef struct {
    s32 unk0;
    char *name;
    char *path;
    s32 unkC;
    char *altPath;
    s32 unk14;
    s32 refcount;
    s32 flags;
    s32 id;
} ModInfo;

typedef struct {
    s32 state[17];
    s32 unk44;
} ModTable;

extern ModGroup D_00560E48[];
extern ModInfo D_005610B0[];
extern char D_00603E48[];
extern char D_00603E60[5] __attribute__((aligned(8)));
extern char D_00603E68[];

s32 func_004D7B10(char *, ...);
s32 func_00375448(s32);
char *func_004C742C(char *, char *);
s32 func_00345038(ModTable *, char *, char *, s32, s32);
s32 func_003451B0(ModTable *, s32, char *);

s32 func_003452D8(ModTable *t) {
    char buf[256];
    s32 result;
    s32 allLoaded;
    u32 i;
    s32 j;
    s32 m;
    s32 ok;

    result = 1;
    for (i = 0; i < 17; i++) {
        if (t->state[i] == 1) {
            ModGroup *group;

            allLoaded = 1;
            group = &D_00560E48[i];
            for (j = 0; j < 8; j++) {
                m = group->modules[j];
                if (m != 0) {
                    if (D_005610B0[m].refcount == 0) {
                        buf[0] = 0;
                        func_004D7B10(D_00603E48, D_005610B0[m].flags, t->unk44);
                        if (D_005610B0[m].flags & 1) {
                            if (t->unk44 == 1 || func_00375448(4) == 2) {
                                __builtin_memcpy(buf, D_00603E60, 5);
                            }
                        }
                        func_004C742C(buf, D_005610B0[m].name);
                        func_004D7B10(D_00603E68, buf);
                        if (func_00375448(4) == 0 && D_005610B0[m].altPath != 0) {
                            ok = func_00345038(t, buf, D_005610B0[m].altPath, 0, m);
                        } else {
                            ok = func_00345038(t, buf, D_005610B0[m].path, 0, m);
                        }
                        if (ok == 0) {
                            result = 0;
                            allLoaded = 0;
                        }
                    }
                    D_005610B0[m].refcount++;
                }
            }
            if (allLoaded == 1) {
                t->state[i] = 2;
            }
        } else if (t->state[i] == 3) {
            ModGroup *group;

            group = &D_00560E48[i];
            for (j = 7; j >= 0; j--) {
                m = group->modules[j];
                if (m != 0) {
                    if (--D_005610B0[m].refcount == 0) {
                        buf[0] = 0;
                        if (D_005610B0[m].flags & 1) {
                            if (t->unk44 == 1) {
                                __builtin_memcpy(buf, D_00603E60, 5);
                            }
                        }
                        func_004C742C(buf, D_005610B0[m].name);
                        func_003451B0(t, D_005610B0[m].id, buf);
                    }
                }
            }
            t->state[i] = 0;
        }
    }
    return result;
}
