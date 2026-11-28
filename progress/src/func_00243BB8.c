typedef struct {
    s16 delta;
    s16 index;
    void *pfn;
} VtEntry;

typedef struct {
    u8 pad0[0xCC];
    s32 unkCC;
    u8 padD0[0x214 - 0xD0];
    VtEntry *vt;
} Mgr;

typedef struct {
    u8 pad0[0x24];
    char name[0x34];
    s32 type;
    u8 pad5C[0xC];
    s32 unk68;
    s32 unk6C;
    s32 unk70;
    s32 unk74;
    u8 pad78[0x34];
} ItemInfo;

typedef struct {
    u8 pad0[0xC8];
    void *unkC8;
    void *unkCC;
    void *unkD0;
} Obj243BB8;

typedef struct { char s[4]; } Str4;

extern Mgr *D_005627C8;
extern Str4 D_005F8280;
extern char D_005F8288[];
extern s32 D_005520AC;

void *func_004C7374(void *, s32, u32);
char *func_004C5510(char *, const char *);
char *func_004C56B8(char *, const char *);
char *func_004C5658(char *, const char *);
char *func_00320F50(s32, u32);
void func_003D7790(void *, const char *);
s32 func_004C5DA0(char *, const char *, ...);
void func_0027FD40(void *, s32);
s32 func_0053FF90(ItemInfo *);

typedef s32 (*GetInfoFn)(void *, ItemInfo *, s32);
typedef s32 (*IsSelFn)(void *, ItemInfo *);

#define VTHIS(n) ((u8 *)D_005627C8 + D_005627C8->vt[n].delta)
#define VFN(T, n) ((T)D_005627C8->vt[n].pfn)

s32 func_00243BB8(Obj243BB8 *arg0, s32 arg1) {
    ItemInfo info;

    func_004C7374(&info, 0, sizeof(info));
    func_004C7374(&info, 0, sizeof(info));
    if (VFN(GetInfoFn, 44)(VTHIS(44), &info, arg1) < 0) {
        return 0;
    }
    {
        Str4 sep = D_005F8280;
        char str[0x100];

        func_004C5510(str, info.name);
        if (info.type == 2) {
            func_004C56B8(str, D_005F8280.s);
            func_004C5658(str, func_00320F50(D_005520AC, 0x55CC480E));
        }
        func_003D7790(arg0->unkC8, str);
        func_004C5DA0(str, D_005F8288, info.unk6C + info.unk74, info.unk68 + info.unk70);
        func_003D7790(arg0->unkCC, str);
        if (D_005627C8->unkCC == 0) {
            func_0027FD40(arg0->unkD0, 5);
        } else {
            func_0027FD40(arg0->unkD0, func_0053FF90(&info));
        }
        return VFN(IsSelFn, 50)(VTHIS(50), &info) != 0;
    }
}
