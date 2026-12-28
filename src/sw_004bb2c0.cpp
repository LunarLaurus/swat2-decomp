// 0x004bb2c0 OPEN flags=/O2 /GX size=1424
// OPEN: DIFFERENT size differs: the object's function "?fn_004bb2c0@S1@@QAEXXZ" is 1360 bytes, declared 1424; DISTANCE order=34 size=64 slots=0 regs_local=3 regs_eval=1 bytes=1045
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
class CGame;
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
struct S1 { int unk0[202]; int f328; int f32c; int unk330; int f334; void fn_004bb2c0(void); int fn_004bb850(int, int, int); int fn_0050d870(int, int, int); };
struct S2 { int unk0[110]; int f1b8; int unk1bc[101]; S6 *f350; int unk354[68]; S7 *f464; int unk468; int unk46c; int unk470; int f474; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; int unk2c; int f30; };
struct S4 { int unk0; int f4; int unk8; int unkc; int unk10; };
struct S5 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; int f70; int f74; int f78; int f7c; int f80; int f84; int f88; int f8c; int f90; int f94; int f98; int f9c; int fa0; int unka4; int unka8; };
struct S6 { int unk0[61]; int ff4; int ff8; int unkfc; int unk100; int unk104; int unk108; int unk10c; int f110; int f114; int unk118[94]; int f290; int unk294; int unk298; int unk29c; int unk2a0; int f2a4; };
struct S7 { int f0; };
extern S2 *g_005d2fa0;
S3 *fn_00401aa0(int);
int fn_00402750(int, S4 *);
int fn_00444870(int, int, int, int, int, int);
int fn_0050e9a0(void);
int fn_00527626(void);
int fn_0052762c(void);

void S1::fn_004bb2c0(void)
{
    S2 *v0;
    int v1;
    S3 *v2;
    S3 *v3;
    S3 *v4;
    S3 *v5;
    int v6;
    int v7;
    S3 *v8;
    S3 *v9;
    int v12;
    int v13;
    int v14;
    S3 *v15;
    S3 *v16;
    int v18;
    int v19;
    int v20;
    S3 *v21;
    int v23;
    S3 *v24;
    S3 *v25;
    S4 loc192;
    S5 loc172;

    loc172.f0 = 0xf;
    loc172.f4 = 0x10;
    loc172.f8 = 0x11;
    loc172.fc = 0x12;
    loc172.f10 = 0x13;
    loc172.f14 = 0x14;
    loc172.f18 = 0x15;
    loc172.f1c = 0x16;
    loc172.f20 = 0x17;
    loc172.f24 = 0x18;
    loc172.f28 = 0x19;
    loc172.f2c = 0x1a;
    loc172.f30 = 0x1b;
    loc172.f34 = 0x1c;
    loc172.f38 = 0x1d;
    loc172.f3c = 0x1e;
    loc172.f40 = 0x1f;
    loc172.f44 = 0x20;
    loc172.f48 = 0x21;
    loc172.f4c = 0x22;
    loc172.f50 = 0x23;
    loc172.f54 = 0x24;
    loc172.f58 = 0x25;
    loc172.f5c = 0x26;
    loc172.f60 = 0x27;
    loc172.f64 = 0x28;
    loc172.f68 = 0x29;
    loc172.f6c = 0x2a;
    loc172.f70 = 0x2b;
    loc172.f74 = 0x2c;
    loc172.f78 = 0x2d;
    loc172.f7c = 0x2e;
    loc172.f80 = 0x2f;
    loc172.f84 = 0x30;
    loc172.f88 = 0x31;
    loc172.f8c = 0x32;
    loc172.f90 = 0x33;
    loc172.f94 = 0x34;
    loc172.f98 = 0x35;
    loc172.f9c = 0x36;
    fn_0052762c();
    v0 = g_005d2fa0;
    if (v0->f1b8) {
        v1 = ((class CGame *)v0)->IsPlayerHost();
        goto L004bb485;
    }
    v1 = 1;
L004bb485:
    if (!v1) {
        goto L004bb823;
    }
    fn_00402750(0x28, &loc192);
    v2 = fn_00401aa0(0xb);
    fn_00444870(g_005d2fa0->f350->ff4, v2->f1c, v2->f20, v2->f30, 0, 0);
    v3 = fn_00401aa0(0xd);
    fn_00444870(g_005d2fa0->f350->ff8, v3->f1c, v3->f20, v3->f30, 0, 0);
    v4 = fn_00401aa0(0xc);
    fn_00444870(g_005d2fa0->f350->f110, v4->f1c, v4->f20, v4->f30, 0, 0);
    v5 = fn_00401aa0(0xe);
    fn_00444870(g_005d2fa0->f350->f114, v5->f1c, v5->f20, v5->f30, 0, 0);
    v6 = 0x118;
    v7 = 0;
    do {
        v8 = fn_00401aa0(((int *)&loc172)[*(int *)(loc192.f4 + v7 * 8)]);
        fn_00444870(*(int *)((char *)((int)g_005d2fa0->f350 + v6) - 28), v8->f1c, v8->f20, v8->f30, 0, 0);
        // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
        v9 = fn_00401aa0(((int *)&loc172)[*(int *)((char *)(loc192.f4 + v7 * 8) + 4)]);
        fn_00444870(*(int *)((int)g_005d2fa0->f350 + v6), v9->f1c, v9->f20, v9->f30, 0, 0);
        v6 = v6 + 4;
        v7 = v7 + 1;
    } while (v6 < 0x12c);
    v12 = v7 * 2;
    v14 = v12 * 4;
    for (v13 = 0x280; v13 < 0x28c; v13 = v13 + 4, v14 = v14 + 8) {
        v15 = fn_00401aa0(((int *)&loc172)[*(int *)(loc192.f4 + v14)]);
        fn_00444870(*(int *)((char *)((int)g_005d2fa0->f350 + v13) - 60), v15->f1c, v15->f20, v15->f30, 0, 0);
        // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
        v16 = fn_00401aa0(((int *)&loc172)[*(int *)((char *)(loc192.f4 + v14) + 4)]);
        fn_00444870(*(int *)((int)g_005d2fa0->f350 + v13), v16->f1c, v16->f20, v16->f30, 0, 0);
    }
    v18 = v12 + 6;
    v20 = v18 * 4;
    for (v19 = 0x25c; v19 < 0x264; v19 = v19 + 4, v20 = v20 + 4) {
        v21 = fn_00401aa0(((int *)&loc172)[*(int *)(loc192.f4 + v20)]);
        fn_00444870(*(int *)((int)g_005d2fa0->f350 + v19), v21->f1c, v21->f20, v21->f30, 0, 0);
    }
    v23 = v18 + 2;
    v24 = fn_00401aa0(((int *)&loc172)[((int *)loc192.f4)[v23]]);
    fn_00444870(g_005d2fa0->f350->f290, v24->f1c, v24->f20, v24->f30, 0, 0);
    v25 = fn_00401aa0(((int *)&loc172)[((int *)loc192.f4)[v23 + 1]]);
    fn_00444870(g_005d2fa0->f350->f2a4, v25->f1c, v25->f20, v25->f30, 0, 0);
    if (g_005d2fa0->f474 == 1) {
        goto L004bb823;
    }
    fn_0050e9a0();
    this->fn_0050d870(3, 1, this->f328);
    this->fn_0050d870(4, 1, this->f32c);
    this->fn_0050d870(6, 2, this->f334);
    this->fn_004bb850(this->f328, 3, g_005d2fa0->f464->f0);
    this->fn_004bb850(this->f32c, 4, g_005d2fa0->f464->f0);
    this->fn_004bb850(this->f334, 6, g_005d2fa0->f464->f0);
L004bb823:
    fn_00527626();
}
