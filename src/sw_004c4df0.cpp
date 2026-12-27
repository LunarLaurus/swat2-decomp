// 0x004c4df0 OPEN flags=/O2 size=1454
// OPEN: DIFFERENT size differs: the object's function "?fn_004c4df0@S1@@QAEXXZ" is 1392 bytes, declared 1454; DISTANCE order=59 size=62 slots=0 regs_local=2 regs_eval=39 bytes=1061
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { int unk0[202]; int f328; int f32c; int unk330[47]; S6 *f3ec; int f3f0; int f3f4; int f3f8; void fn_004c4df0(void); int fn_004c53a0(int, int, int); int fn_0050d870(int, int, int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; int unk2c; int f30; int unk34; int unk38; int f3c; };
struct S3 { int unk0; S7 *f4; int unk8; int unkc; int unk10; };
struct S4 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; int f70; int f74; int f78; int f7c; int f80; int f84; int f88; int f8c; int f90; int f94; int f98; int f9c; int fa0; int unka4; int unka8; };
struct S5 { int unk0[110]; int f1b8; int unk1bc[101]; S8 *f350; int unk354[68]; S9 *f464; int unk468; int unk46c; int unk470; int f474; };
struct S6 { int unk0[70]; int f118; };
struct S7 { int unk0; int unk4; int unk8; int fc; int unk10; int f14; int f18; int f1c; int unk20; int unk24; int f28; int f2c; int f30; int f34; };
struct S8 { int unk0[97]; int f184; int unk188; int f18c; int f190; int unk194; int f198; int f19c; int f1a0; int unk1a4; int unk1a8; int f1ac; int f1b0; int f1b4; int f1b8; };
struct S9 { int f0; };
extern int g_00541b4c;
extern int g_00541c0c;
extern int g_00541d94;
extern int g_00541d98;
extern S5 *g_005d2fa0;
S2 *fn_00401aa0(int);
int fn_00402750(int, S3 *);
int fn_0043fe70(int, int, int, int, int);
int fn_004401b0(int, int, int, int, int);
int fn_00440420(S2 *, int, int, int, int);
S6 *fn_00444870(int, int, int, int, int, int);
int fn_0050e9a0(void);
int fn_00510390(void);
int fn_00527626(void);
int fn_0052762c(void);
extern "C" __declspec(dllimport) int rand(void);
void fn_0050ec80(void);

void S1::fn_004c4df0(void)
{
    int v0;
    S2 *v1;
    S2 *v2;
    S2 *v3;
    S2 *v4;
    S2 *v5;
    S2 *v6;
    S2 *v7;
    S2 *v8;
    S2 *v9;
    S2 *v10;
    S3 loc192;
    S4 loc172;

    loc172.f0 = 0;
    loc172.f4 = 1;
    loc172.f8 = 2;
    loc172.fc = 3;
    loc172.f10 = 4;
    loc172.f14 = 5;
    loc172.f18 = 6;
    loc172.f1c = 7;
    loc172.f20 = 8;
    loc172.f24 = 9;
    loc172.f28 = 0xa;
    loc172.f2c = 0xb;
    loc172.f30 = 0xc;
    loc172.f34 = 0xd;
    loc172.f38 = 0xe;
    loc172.f3c = 0x24;
    loc172.f40 = 0xf;
    loc172.f44 = 0x10;
    loc172.f48 = 0x11;
    loc172.f4c = 0x12;
    loc172.f50 = 0x13;
    loc172.f54 = 0x14;
    loc172.f58 = 0x15;
    loc172.f5c = 0x16;
    loc172.f60 = 0x17;
    loc172.f64 = 0x18;
    loc172.f68 = 0x19;
    loc172.f6c = 0x51;
    loc172.f70 = 0x1a;
    loc172.f74 = 0x1b;
    loc172.f78 = 0x1c;
    loc172.f7c = 0x1d;
    loc172.f80 = 0x1e;
    loc172.f84 = 0x1f;
    loc172.f88 = 0x20;
    loc172.f8c = 0x21;
    loc172.f90 = 0x22;
    loc172.f94 = 0x23;
    loc172.f98 = 0x26;
    loc172.f9c = 0x25;
    fn_0052762c();
    if (g_005d2fa0->f1b8) {
        v0 = ((int (*)(void))g_00541b4c)();
    } else {
        v0 = 1;
    }
    if (!v0) {
        goto L004c5373;
    }
    fn_00402750(0x28, &loc192);
    v1 = fn_00401aa0(((int *)&loc172)[loc192.f4->fc]);
    fn_00444870(g_005d2fa0->f350->f18c, v1->f1c, v1->f20, v1->f30, 0, 0);
    v2 = fn_00401aa0(((int *)&loc172)[loc192.f4->fc]);
    fn_00444870(g_005d2fa0->f350->f190, v2->f1c, v2->f20, v2->f30, 0, 0);
    v3 = fn_00401aa0(((int *)&loc172)[loc192.f4->f14]);
    fn_00444870(g_005d2fa0->f350->f198, v3->f1c, v3->f20, v3->f30, 0, 0);
    v4 = fn_00401aa0(((int *)&loc172)[loc192.f4->f18]);
    fn_00444870(g_005d2fa0->f350->f19c, v4->f1c, v4->f20, v4->f30, 0, 0);
    v5 = fn_00401aa0(((int *)&loc172)[loc192.f4->f1c]);
    fn_00444870(g_005d2fa0->f350->f1a0, v5->f1c, v5->f20, v5->f30, 0, 0);
    v6 = fn_00401aa0(((int *)&loc172)[loc192.f4->f28]);
    fn_00444870(g_005d2fa0->f350->f1ac, v6->f1c, v6->f20, v6->f30, 0, 0);
    v7 = fn_00401aa0(((int *)&loc172)[loc192.f4->f2c]);
    fn_00444870(g_005d2fa0->f350->f1b0, v7->f1c, v7->f20, v7->f30, 0, 0);
    v8 = fn_00401aa0(((int *)&loc172)[loc192.f4->f30]);
    fn_00444870(g_005d2fa0->f350->f1b4, v8->f1c, v8->f20, v8->f30, 0, 0);
    v9 = fn_00401aa0(((int *)&loc172)[loc192.f4->f34]);
    fn_00444870(g_005d2fa0->f350->f1b8, v9->f1c, v9->f20, v9->f30, 0, 0);
    if (g_005d2fa0->f474 != 1) {
        goto L004c5216;
    }
    fn_00510390();
    goto L004c5373;
L004c5216:
    v10 = fn_00401aa0(0x61);
    v10->f3c = rand() % 0x1d4c0 + 0x249f0;
    this->f3f0 = fn_0043fe70(2, 0xe, 0, 0, 0);
    ((int (__stdcall *)(int, int))g_00541d94)(1, 0);
    this->f3f8 = ((int (*)(void))g_00541d98)() & 0xff;
    fn_004401b0(this->f3f0, 0xe, 3, 0x3e8, 0);
    fn_004401b0(this->f3f0, 0xe, 3, 0x3e8, 0);
    this->f3f4 = fn_00440420(fn_00401aa0(0x58), 0xd, 1, 0, (int)fn_0050ec80);
    this->f3ec = fn_00444870(g_005d2fa0->f350->f184, 0, 0, 5, 0, 0);
    ((int (*)(void))g_00541c0c)();
    this->f3ec->f118 = 0;
    fn_0050e9a0();
    this->fn_0050d870(3, 1, this->f328);
    this->fn_0050d870(4, 1, this->f32c);
    this->fn_004c53a0(this->f328, 3, g_005d2fa0->f464->f0);
    this->fn_004c53a0(this->f32c, 4, g_005d2fa0->f464->f0);
L004c5373:
    fn_00527626();
}
