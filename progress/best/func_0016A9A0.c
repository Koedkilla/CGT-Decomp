/* Game shutdown: deletes every global manager object (segment cod, SN 2.95.3 -O2 -G0). */
typedef struct { s16 delta; s16 index; void (*pfn)(void *, s32); } VtEntry;
typedef struct { u8 pad[0x4978]; VtEntry *vtbl; } ObjA;
typedef struct { u8 pad[0x6C]; VtEntry *vtbl; } ObjB;
typedef struct { u8 pad[0xA03C]; VtEntry *vtbl; } ObjC;
typedef struct { u8 pad[0x10]; VtEntry *vtbl; } ObjD;

#define SAFE_DELETE(p, dtor) if (p) { dtor(p, 3); p = 0; }
#define SAFE_FREE(p, fn) if (p) { fn(p); p = 0; }
#define SAFE_VDELETE(p) if (p) { VtEntry *e = &p->vtbl[1]; e->pfn((u8 *)p + e->delta, 3); p = 0; }

void func_004BD8B8(void *);
void func_004BD898(void *);
void func_001B3DF0(void);
void func_00475BC0(void);
void func_00232300(void);
void func_002124D0(void);
void func_003169A0(s32, s32);
void func_00360ED8(void *, s32);
void func_0031D280(void *, s32);
void func_003572C0(void *, s32);
void func_0011FEC0(void *, s32);
void func_00365768(void *, s32);
void func_0013C690(void *, s32);
void func_00342850(void *, s32);
void func_00387578(void *, s32);
void func_0038E588(void *, s32);
void func_0038D760(void *, s32);
void func_00395600(void *, s32);
void func_0031B820(void *, s32);
void func_0038C220(void *, s32);
void func_0030EDD8(void *, s32);
void func_0038CB08(void *, s32);
void func_0031E5C8(void *, s32);
void func_00356EA8(void *, s32);
void func_0012BCE0(void *, s32);
void func_002DDE28(void *, s32);
void func_00341180(void *);
void func_0032CDD0(void *, s32);
void func_00335778(void *, s32);
void func_0032ACC0(void *, s32);
void func_00306D18(void *, s32);
void func_0035D0B0(void *, s32);
void func_003481A8(void *, s32);
void func_002DC6C0(void *, s32);
void func_0031F8C8(void *, s32);
void func_00339610(void *, s32);
void func_0035EE08(void *, s32);
void func_00310560(void *, s32);
void func_00355060(void *, s32);
void func_003556E0(void *, s32);
void func_001409B8(void);
void func_00172020(void);
void func_00366F80(void);
void func_003FFAA0(void *, s32);
void func_003F6C68(void *, s32);
void func_00361F40(void *, s32);
void func_002DD108(void *, s32);
void func_00282D78(void);
void func_0011C1D8(void);
void func_00180758(void);
void func_0031C4F0(void);
void func_00428BA8(void);
void func_00125F10(void *, s32);
void func_00153D38(void *, s32);
void func_004BD3C8(void *, s32);
void func_00152860(void);
void func_00378EC0(void);

extern void *D_006285D0;
extern ObjA *D_0055F9CC;
extern ObjB *D_0055FA44;
extern ObjC *D_0055FA40;
extern void *D_0055F9D0;
extern void *D_0055F9D8;
extern void *D_0055F9AC;
extern void *D_005520BC;
extern void *D_0055F9A0;
extern ObjD *D_0055F9A4;
extern ObjD *D_0055F9A8;
extern void *D_005520A8;
extern void *D_0055F9C4;
extern void *D_0055F9E8;
extern void *D_0055FA14;
extern void *D_0055FA18;
extern void *D_0055FA1C;
extern void *D_0055FA20;
extern void *D_0055FA24;
extern void *D_0055FA28;
extern void *D_0055FA2C;
extern void *D_0055FA38;
extern void *D_00561700;
extern void *D_00551538;
extern void *D_0055FA3C;
extern u8 D_0063DE90[];
extern void *D_0055F9B0;
extern void *D_0055F9B8[2];
extern void *D_00552064;
extern void *D_0055F998;
extern void *D_0055206C;
extern void *D_0055F9F8;
extern void *D_0055F9FC;
extern void *D_0055FA00;
extern void *D_0055FA08;
extern void *D_0055FA0C;
extern void *D_005520AC;
extern void *D_005520B4;
extern void *D_005520B8;
extern void *D_0055FA10;
extern void *D_00629168[2];
extern void *D_00629170[2];
extern void *D_00552084;
extern void *D_00552088;
extern void *D_0055208C;
extern void *D_00552090;
extern void *D_00552094;
extern void *D_00552098;
extern void *D_0055209C;
extern void *D_00552078;
extern void *D_00552080;
extern void *D_00552120;
extern void *D_00552124;
extern void *D_0055FA30;
extern void *D_0055FA34;
extern void *D_005520A4;
extern void *D_00552050;
extern void *D_0057A6E4;

void func_0016A9A0(void) {
    s32 i;

    SAFE_FREE(D_006285D0, func_004BD8B8)
    func_001B3DF0();
    func_00475BC0();
    func_00232300();
    func_002124D0();
    SAFE_DELETE(D_0055F9C0, func_003169A0)
    SAFE_VDELETE(D_0055F9CC)
    SAFE_VDELETE(D_0055FA44)
    SAFE_VDELETE(D_0055FA40)
    SAFE_DELETE(D_0055F9D0, func_00360ED8)
    SAFE_DELETE(D_0055F9D8, func_0031D280)
    SAFE_DELETE(D_0055F9AC, func_003572C0)
    SAFE_DELETE(D_005520BC, func_0011FEC0)
    SAFE_DELETE(D_0055F9A0, func_00365768)
    SAFE_VDELETE(D_0055F9A4)
    SAFE_VDELETE(D_0055F9A8)
    SAFE_DELETE(D_005520A8, func_0013C690)
    SAFE_DELETE(D_0055F9C4, func_00342850)
    SAFE_DELETE(D_0055F9E8, func_00387578)
    SAFE_DELETE(D_0055FA14, func_0038E588)
    SAFE_DELETE(D_0055FA18, func_0038D760)
    SAFE_DELETE(D_0055FA1C, func_00395600)
    SAFE_DELETE(D_0055FA20, func_0031B820)
    SAFE_DELETE(D_0055FA24, func_0038C220)
    SAFE_DELETE(D_0055FA28, func_0030EDD8)
    SAFE_DELETE(D_0055FA2C, func_0038CB08)
    SAFE_DELETE(D_0055FA38, func_0031E5C8)
    SAFE_DELETE(D_00561700, func_00356EA8)
    SAFE_DELETE(D_00551538, func_0012BCE0)
    SAFE_DELETE(D_0055FA3C, func_002DDE28)
    func_00341180(D_0063DE90);
    SAFE_DELETE(D_0055F9B0, func_0032CDD0)
    for (i = 0; i < 2; i++) {
        SAFE_DELETE(D_0055F9B8[i], func_0032CDD0)
    }
    SAFE_FREE(D_00552064, func_004BD898)
    SAFE_DELETE(D_0055F998, func_00335778)
    SAFE_FREE(D_0055206C, func_004BD898)
    SAFE_DELETE(D_0055F9F8, func_0032ACC0)
    SAFE_DELETE(D_0055F9FC, func_00306D18)
    SAFE_DELETE(D_0055FA00, func_0035D0B0)
    SAFE_DELETE(D_0055FA08, func_003481A8)
    SAFE_DELETE(D_0055FA0C, func_002DC6C0)
    SAFE_DELETE(D_005520AC, func_0031F8C8)
    SAFE_DELETE(D_005520B4, func_00339610)
    SAFE_DELETE(D_005520B8, func_0035EE08)
    SAFE_DELETE(D_0055FA10, func_00310560)
    for (i = 0; i < 2; i++) {
        SAFE_DELETE(D_00629168[i], func_00355060)
        SAFE_DELETE(D_00629170[i], func_003556E0)
    }
    func_001409B8();
    func_00172020();
    func_00366F80();
    SAFE_DELETE(D_00552084, func_003FFAA0)
    SAFE_DELETE(D_00552088, func_003FFAA0)
    SAFE_DELETE(D_0055208C, func_003FFAA0)
    SAFE_DELETE(D_00552090, func_003FFAA0)
    SAFE_DELETE(D_00552094, func_003F6C68)
    SAFE_DELETE(D_00552098, func_003F6C68)
    SAFE_DELETE(D_0055209C, func_003F6C68)
    SAFE_DELETE(D_00552078, func_003F6C68)
    SAFE_DELETE(D_00552080, func_003F6C68)
    SAFE_DELETE(D_00552120, func_003F6C68)
    SAFE_DELETE(D_00552124, func_003F6C68)
    SAFE_DELETE(D_0055FA30, func_00361F40)
    SAFE_DELETE(D_0055FA34, func_002DD108)
    func_00282D78();
    func_0011C1D8();
    func_00180758();
    func_0031C4F0();
    func_00428BA8();
    SAFE_DELETE(D_005520A4, func_00125F10)
    SAFE_DELETE(D_00552050, func_00153D38)
    SAFE_DELETE(D_0057A6E4, func_004BD3C8)
    func_00152860();
    func_00378EC0();
}
