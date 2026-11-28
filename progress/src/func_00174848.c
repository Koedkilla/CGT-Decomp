/* Main game (segment cod): registers the net message handlers of this file in the
 * connection's handler table (conn + 0x238). */
typedef struct NetConn {
    u8 pad0[0x238];
    u8 unk238[4];
} NetConn;

typedef struct NetMgr {
    u8 pad0[0xB8];
    NetConn *unkB8;
} NetMgr;

typedef struct NetHandler {
    s32 (*func)();
    s32 unk4;
} NetHandler;

extern NetMgr *D_005627C8[];

s32 func_0036F3B8(void *table, s32 id, NetHandler *h);

s32 func_00173948();
s32 func_001739F8();
s32 func_00173C48();
s32 func_00174B90();
s32 func_00173DA8();
s32 func_00174C08();
s32 func_00174CC0();
s32 func_00174CE8();
s32 func_00173FD8();
s32 func_001740F0();
s32 func_001744B8();
s32 func_001745F8();
s32 func_00174730();
s32 func_00174DA8();
s32 func_00173B88();
s32 func_00174E88();
s32 func_00174DE8();
s32 func_00175008();
s32 func_001750A8();

void func_00174848(void) {
    NetConn *conn;
    NetHandler h;

    conn = D_005627C8[0]->unkB8;
    if (conn != NULL) {
        h.func = func_00173948;
        h.unk4 = 0;
        func_0036F3B8(conn->unk238, 0, &h);
        h.func = func_001739F8;
        func_0036F3B8(conn->unk238, 5, &h);
        h.func = func_00173C48;
        func_0036F3B8(conn->unk238, 3, &h);
        h.func = func_00174B90;
        func_0036F3B8(conn->unk238, 4, &h);
        h.func = func_00173DA8;
        func_0036F3B8(conn->unk238, 7, &h);
        h.func = func_00174C08;
        func_0036F3B8(conn->unk238, 8, &h);
        h.func = func_00174CC0;
        func_0036F3B8(conn->unk238, 9, &h);
        h.func = func_00174CE8;
        func_0036F3B8(conn->unk238, 0xA, &h);
        h.func = func_00173FD8;
        func_0036F3B8(conn->unk238, 0xB, &h);
        h.func = func_001740F0;
        func_0036F3B8(conn->unk238, 6, &h);
        h.func = func_001744B8;
        func_0036F3B8(conn->unk238, 0xC, &h);
        h.func = func_001745F8;
        func_0036F3B8(conn->unk238, 0xD, &h);
        h.func = func_00174730;
        func_0036F3B8(conn->unk238, 0xE, &h);
        h.func = func_00174DA8;
        func_0036F3B8(conn->unk238, 0xF, &h);
        h.func = func_00173B88;
        func_0036F3B8(conn->unk238, 1, &h);
        h.func = func_00174E88;
        func_0036F3B8(conn->unk238, 0x10, &h);
        h.func = func_00174DE8;
        func_0036F3B8(conn->unk238, 0x11, &h);
        h.func = func_00175008;
        func_0036F3B8(conn->unk238, 0x12, &h);
        h.func = func_001750A8;
        func_0036F3B8(conn->unk238, 0x13, &h);
    }
}
