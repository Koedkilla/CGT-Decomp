typedef struct SpawnEntry {
    u8 pad0[0x14];
    s32 state;      /* 0x14 */
    u8 pad18[0x14];
    s32 unk2C;      /* 0x2C */
    u8 pad30[0x20];
} SpawnEntry; /* 0x50 */

typedef struct SpawnMgr {
    u8 pad0[0x34];
    SpawnEntry *entries; /* 0x34 */
} SpawnMgr;

typedef struct SpawnEvent {
    s32 idx;
} SpawnEvent;

typedef struct EventSink {
    u8 pad0[0xC];
    void (*unkC)(s32, SpawnEvent *);
} EventSink;

extern EventSink *D_00551AC8[];
extern char D_005F2140[]; /* "Enabling spawn point:%d " */

s32 func_001AB080(void);
s32 func_001B1DD0(SpawnMgr *this, s32 idx);
s32 func_004C9058(char *, const char *, ...);

static inline void SpawnMgr_Enable(SpawnMgr *this, s32 idx) {
    SpawnEntry *e = &this->entries[idx];
    char buf[0x100];

    if (e->state == 4) {
        return;
    }
    e->unk2C = 0;
    if (func_001AB080()) {
        func_004C9058(buf, D_005F2140, idx);
    }
    if (e->state == 0) {
        e->state = 2;
        if (D_00551AC8[0] != NULL) {
            SpawnEvent ev;

            ev.idx = idx;
            D_00551AC8[0]->unkC(0x1C, &ev);
        }
    } else {
        e->state = 2;
    }
}

void func_001B0808(SpawnMgr *this, s32 idx) {
    if (this->entries == NULL) {
        return;
    }
    switch (this->entries[idx].state) {
    case 1:
        if (func_001B1DD0(this, idx) == 0) {
            SpawnMgr_Enable(this, idx);
        }
        break;
    case 0:
        SpawnMgr_Enable(this, idx);
        break;
    }
}
