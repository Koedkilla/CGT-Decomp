
typedef struct PeerConnection {
 void *chat; char nick[0x40]; s32 connecting; s32 connected; u8 pad4C[0x14];
 char title[0xA50]; s32 unkAB0; void *players; s32 numPlayers[3]; u8 padAC4[0x30];
 char unkAF4[0xD30]; s32 callbackDepth; s32 away; char awayReason[0x6D8];
 s32 disconnect; s32 shutdown;
} PeerConnection;
extern char D_006107F8[]; extern char D_00610840[];
void func_003543E8(char *,s32,char *);
void gs_chat_0044e268(void *);
void gs_peer_0043dad0(PeerConnection *);
void gs_peer_0045b550(PeerConnection *,s32);
void gs_peer_00444088(PeerConnection *);
void func_0043B6F8(PeerConnection *);
void gs_peer_004426b8(void);
void gs_peer_00440ab0(PeerConnection *);
void gs_peer_0043f6b8(PeerConnection *);
void gs_peer_004543f0(PeerConnection *);
s32 gs_peer_00442610(PeerConnection *);
s32 gs_peer_00440a08(PeerConnection *);
void gs_peer_0043f5e0(PeerConnection *);
void func_0043BA68(PeerConnection *peer) {
 if (!peer) func_003543E8(D_006107F8,0x2EF,D_00610840);
 if (peer->chat) gs_chat_0044e268(peer->chat);
 peer->chat=0; peer->nick[0]=0; peer->connecting=0; peer->connected=0;
 gs_peer_0043dad0(peer); func_0043B6F8(peer);
 peer->disconnect=0; peer->away=0; peer->awayReason[0]=0;
}
void func_0043BA00(PeerConnection *peer) {
 if (!peer) func_003543E8(D_006107F8,0x2BD,D_00610840);
 gs_peer_0045b550(peer,1); gs_peer_00444088(peer); func_0043B6F8(peer);
 peer->unkAF4[0]=0; peer->title[0]=0;
}
void func_0043B6F8(PeerConnection *peer) {
 gs_peer_004426b8(); gs_peer_00440ab0(peer); gs_peer_0043f6b8(peer); gs_peer_004543f0(peer);
}
s32 func_0043B6B0(PeerConnection *peer) {
 if (gs_peer_00442610(peer)==0) return 0;
 if (gs_peer_00440a08(peer)==0) return 0;
 gs_peer_0043f5e0(peer);
 return 1;
}
