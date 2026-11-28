typedef struct {
    u8 pad[0x68];
    u32 count;
} Mgr1C7;

static inline u32 Mgr_GetCount(Mgr1C7 *m) { return m->count; }

s32 func_004CA018(char *s);
void hlo_001c7028(u32 idx, s32 flag);

void func_001C7FC0(u32 argc, char **argv) {
    u32 i;

    if (argc < 2) {
        for (i = 0; i < Mgr_GetCount((Mgr1C7 *)&D_00628730); i++) {
            hlo_001c7028(i, 0);
        }
    } else {
        hlo_001c7028(func_004CA018(argv[1]), 1);
    }
}
