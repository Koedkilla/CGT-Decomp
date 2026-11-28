typedef void *PEER;

typedef struct {
    u8 pad0[0x390];
    s32 inRoom[3];                  /* 0x390: TitleRoom, GroupRoom, StagingRoom */
    u8 pad39C[0xB40 - 0x39C];
    s32 unkB40;                     /* 0xB40 */
    u8 padB44[0x18D4 - 0xB44];
    s32 autoMatchStatus;            /* 0x18D4 */
    u8 pad18D8[0x1EEC - 0x18D8];
    s32 unk1EEC;                    /* 0x1EEC */
    void *autoMatchOperation;       /* 0x1EF0 */
    s32 unk1EF4;                    /* 0x1EF4 */
    s32 unk1EF8;                    /* 0x1EF8 */
    s32 unk1EFC;                    /* 0x1EFC */
    s32 unk1F00;                    /* 0x1F00 */
} piConnection;

#define StagingRoom 2

extern char D_006135A0[];
extern char D_006135E0[];
extern char D_006135E8[];
extern char D_006135F8[];
extern char D_00613600[];

void func_003543E8(const char *file, int line, const char *expr);
s32 gs_peer_004423d0(PEER peer);
void gs_peer_004425b8(PEER peer);
void gs_peer_00442ac8(PEER peer, s32 type, const char *msg);
s32 gs_peer_00443d98(PEER peer);
void gs_peer_00443e60(PEER peer);
void gs_peer_00454130(PEER peer);
s32 gs_peer_004546f8(PEER peer);
void gs_peer_00459b20(PEER peer);

#define gs_assert(x, line, str) if (!(x)) func_003543E8(D_006135A0, line, str)

void gs_peer_00454188(PEER peer, u32 status) {
    piConnection *connection = (piConnection *)peer;
    void *operation;

    gs_assert(peer, 0x31, D_006135E0);

    operation = connection->autoMatchOperation;
    gs_assert(operation, 0x35, D_006135E8);
    if (!operation)
        return;

    if ((status == 2) && !connection->inRoom[StagingRoom]) {
        if (!gs_peer_004546f8(peer))
            gs_peer_00454188(peer, connection->unk1EFC ? 0 : 1);
        return;
    }

    if (connection->autoMatchStatus != status) {
        connection->autoMatchStatus = status;
        gs_peer_00459b20(peer);
    }

    switch (status) {
    case 0:
        gs_peer_00443e60(peer);
        gs_peer_004425b8(peer);
        gs_peer_00442ac8(peer, 2, D_006135F8);
        gs_peer_00454130(peer);
        break;
    case 1:
        gs_peer_004425b8(peer);
        gs_peer_00442ac8(peer, 2, D_006135F8);
        if (!connection->unk1EEC) {
            if (!gs_peer_00443d98(peer))
                gs_peer_00454188(peer, connection->unk1F00 ? 0 : 2);
        }
        break;
    case 2:
        gs_assert(connection->inRoom[StagingRoom], 0x6A, D_00613600);
        if (!connection->unk1EEC && !connection->unk1EFC)
            gs_peer_00443d98(peer);
        if (!connection->unk1EF4) {
            if (!gs_peer_004423d0(peer))
                gs_peer_00454188(peer, connection->unk1EFC ? 0 : 1);
        }
        break;
    case 3:
        if (!connection->unkB40)
            gs_peer_004425b8(peer);
        gs_peer_00443e60(peer);
        if (connection->unkB40 && !connection->unk1EF4) {
            if (!gs_peer_004423d0(peer))
                gs_peer_00454188(peer, 1);
        }
        break;
    case 4:
        if (connection->unkB40 && !connection->unk1EF4)
            gs_peer_004423d0(peer);
        break;
    case 5:
        gs_peer_00443e60(peer);
        gs_peer_004425b8(peer);
        gs_peer_00454130(peer);
        break;
    }
}
