/* Game code (segment cod): builds and sends message 7, the list of (id, score) of the up to 40 players. */
typedef struct NetMsg {
    u8 buf[0xA28];
    u16 unkA28;
    u16 len;
} NetMsg;

typedef struct PlayerInfo {
    s32 type;
} PlayerInfo;

typedef struct Player {
    s32 unk0;
    s32 id;
    u8 pad8[0x18];
    PlayerInfo *info;
} Player;

typedef struct Game {
    s32 unk0;
    s32 id;
    u8 pad8[0xA18 - 8];
    Player **players;
} Game;

typedef struct ScoreEntry {
    s32 id;
    s32 score;
} ScoreEntry;

void func_0053A238(NetMsg *);
void *func_004C71CC(void *, const void *, u32);
s32 func_00242928(Player *);
void func_001792F8(s32, NetMsg *, s32, s32);

static inline void NetMsg_Reset(NetMsg *m) {
    m->len = 0;
    m->unkA28 = 0;
}

static inline void NetMsg_WriteS32(NetMsg *m, s32 v) {
    __builtin_memcpy(m->buf + m->len, &v, 4);
    m->len += 4;
}

static inline void NetMsg_Write(NetMsg *m, const void *p, s32 n) {
    func_004C71CC(m->buf + m->len, p, n);
    m->len += n;
}

static inline s32 Player_IsType5(Player *p) {
    return p->info->type == 5;
}

void func_00177680(Game *game) {
    NetMsg msg;
    ScoreEntry e;
    Player **players;
    u8 count;
    s32 i;
    s32 j;

    func_0053A238(&msg);
    players = game->players;
    NetMsg_Reset(&msg);
    NetMsg_WriteS32(&msg, game->id);
    count = 0;
    for (i = 0; i < 40; i++) {
        if (players[i] != NULL) {
            count++;
        }
    }
    __builtin_memcpy(msg.buf + msg.len, &count, 1);
    msg.len += 1;
    for (j = 0; j < 40; j++) {
        if (players[j] != NULL) {
            e.id = players[j]->id;
            if (Player_IsType5(players[j]) == 1) {
                e.score = func_00242928(players[j]);
            } else {
                e.score = func_00242928(players[j]);
            }
            NetMsg_Write(&msg, &e, 8);
        }
    }
    func_001792F8(7, &msg, msg.len, 1);
}
