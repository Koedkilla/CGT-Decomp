extern s32 D_0055F92C[];

void func_001C8098(void) {
    D_0055F92C[0] = !D_0055F92C[0];
}

typedef struct {
    char name[0x14];
    char help[0x20];
    void (*func)(u32 argc, char **argv);
} ConsoleCmd;

extern ConsoleCmd D_00553CE8[];
void func_003579C8(s32 console, char *name, char *help, void (*func)(u32, char **));

void func_001C80B0(s32 console) {
    u32 i;

    for (i = 0; i < 26; i++) {
        if (D_00553CE8[i].func != NULL) {
            func_003579C8(console, D_00553CE8[i].name, D_00553CE8[i].help, D_00553CE8[i].func);
        }
    }
}

s32 func_004CA018(char *s);
void hlo_001c7028(u32 idx, s32 flag);

void func_001C7FC0(u32 argc, char **argv) {
    u32 i;

    if (argc < 2) {
        for (i = 0; i < *(u32 *)((u8 *)&D_00628730 + 0x68); i++) {
            hlo_001c7028(i, 0);
        }
    } else {
        hlo_001c7028(func_004CA018(argv[1]), 1);
    }
}

extern void *D_0055F9AC[];
extern s32 D_00554610[];
extern char D_005F5A30[];
extern char D_005F5A40[];
s32 func_00357430(void *hud, const char *fmt, ...);

void func_001C7F60(s32 arg0) {
    if (arg0 == 1) {
        if (D_00554610[0] != 0) {
            D_00554610[0] = 0;
            func_00357430(D_0055F9AC[0], D_005F5A30);
        } else {
            D_00554610[0] = 1;
            func_00357430(D_0055F9AC[0], D_005F5A40);
        }
    }
}
