// 0x004beb10 OPEN flags=/O2 /GX size=1406
// OPEN: DIFFERENT size differs: the object's function "?fn_004beb10@S1@@QAEXXZ" is 1360 bytes, declared 1406; DISTANCE order=22 size=46 slots=0 regs_local=2 regs_eval=2 bytes=1027
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
class CDataObject;
class CGame;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); void SetProperty(int, unsigned short); };
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
struct S1 { int unk0[202]; int f328; int f32c; int unk330; int f334; int unk338[47]; int f3f4; void fn_004beb10(void); int fn_004bf090(int, int, int, int); int fn_0050d870(int, int, int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; int unk2c; int f30; };
struct S3 { int fn_00443450(int, int); };
struct S4 { int unk0; S7 *f4; int unk8; int unkc; int unk10; };
struct S5 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; int f70; int f74; int f78; int f7c; int f80; int unk84; int unk88; };
struct S6 { int unk0[110]; int f1b8; int unk1bc[101]; S8 *f350; int unk354[52]; int f424; int unk428[15]; S9 *f464; int unk468; int unk46c; int unk470; int f474; };
struct S7 { int f0; int f4; int f8; int fc; int unk10[9]; int f34; int f38; int f3c; int f40; int unk44[10]; int f6c; int f70; };
struct S8 { int unk0[112]; int f1c0; int f1c4; int f1c8; int f1cc; int f1d0; int unk1d4[9]; int f1f8; int f1fc; int f200; int f204; int unk208[10]; int f230; int f234; };
struct S9 { int f0; S10 *f4; int f8; };
struct S10 { int fn_004e55b0(S3 *); };
extern S6 *g_005d2fa0;
S2 *fn_00401aa0(int);
int fn_00402750(int, S4 *);
S3 *fn_00444870(int, int, int, int, int, int);
int fn_0050e9a0(void);
int fn_00527626(void);
int fn_0052762c(void);

void S1::fn_004beb10(void)
{
    int v0;
    S2 *v1;
    S3 *v2;
    S2 *v3;
    S2 *v4;
    S2 *v5;
    S2 *v6;
    S2 *v7;
    S2 *v8;
    S2 *v9;
    S2 *v10;
    S2 *v11;
    S2 *v12;
    S4 loc160;
    S5 loc140;

    loc140.f0 = 4;
    loc140.f4 = 5;
    loc140.f8 = 6;
    loc140.fc = 7;
    loc140.f10 = 8;
    loc140.f14 = 9;
    loc140.f18 = 0xa;
    loc140.f1c = 0xb;
    loc140.f20 = 0xc;
    loc140.f24 = 0xd;
    loc140.f28 = 0xe;
    loc140.f2c = 0xf;
    loc140.f30 = 0x10;
    loc140.f34 = 0x11;
    loc140.f38 = 0x12;
    loc140.f3c = 0x13;
    loc140.f40 = 0x14;
    loc140.f44 = 0x15;
    loc140.f48 = 0x16;
    loc140.f4c = 0x17;
    loc140.f50 = 0x18;
    loc140.f54 = 0x19;
    loc140.f58 = 0x1a;
    loc140.f5c = 0x1b;
    loc140.f60 = 0x1c;
    loc140.f64 = 0x1d;
    loc140.f68 = 0x1e;
    loc140.f6c = 0x1f;
    loc140.f70 = 0x20;
    loc140.f74 = 0x21;
    loc140.f78 = 0x22;
    loc140.f7c = 0x23;
    fn_0052762c();
    if (g_005d2fa0->f1b8) {
        v0 = ((class CGame *)g_005d2fa0)->IsPlayerHost();
        goto L004bec75;
    }
    v0 = 1;
L004bec75:
    if (v0) {
        fn_00402750(0x20, &loc160);
        v1 = fn_00401aa0(0x43);
        this->f3f4 = g_005d2fa0->f350->f1c0;
        ((class CDataObject *)g_005d2fa0->f350->f1c0)->SetProperty(0, (unsigned char)6);
        ((class CDataObject *)this->f3f4)->SetProperty(0x1c, (unsigned short)0x36);
        v2 = fn_00444870(this->f3f4, v1->f1c, v1->f20, v1->f30, 0, 0);
        v2->fn_00443450(0xa, 1);
        if (g_005d2fa0->f474 != 1) {
            g_005d2fa0->f464->f4->fn_004e55b0(v2);
        }
        v3 = fn_00401aa0(((int *)&loc140)[loc160.f4->f0]);
        fn_00444870(g_005d2fa0->f350->f1c4, v3->f1c, v3->f20, v3->f30, 0, 0);
        v4 = fn_00401aa0(((int *)&loc140)[loc160.f4->f4]);
        fn_00444870(g_005d2fa0->f350->f1c8, v4->f1c, v4->f20, v4->f30, 0, 0);
        v5 = fn_00401aa0(((int *)&loc140)[loc160.f4->f8]);
        fn_00444870(g_005d2fa0->f350->f1cc, v5->f1c, v5->f20, v5->f30, 0, 0);
        v6 = fn_00401aa0(((int *)&loc140)[loc160.f4->fc]);
        fn_00444870(g_005d2fa0->f350->f1d0, v6->f1c, v6->f20, v6->f30, 0, 0);
        v7 = fn_00401aa0(((int *)&loc140)[loc160.f4->f34]);
        fn_00444870(g_005d2fa0->f350->f1f8, v7->f1c, v7->f20, v7->f30, 0, 0);
        v8 = fn_00401aa0(((int *)&loc140)[loc160.f4->f38]);
        fn_00444870(g_005d2fa0->f350->f1fc, v8->f1c, v8->f20, v8->f30, 0, 0);
        v9 = fn_00401aa0(((int *)&loc140)[loc160.f4->f3c]);
        fn_00444870(g_005d2fa0->f350->f200, v9->f1c, v9->f20, v9->f30, 0, 0);
        v10 = fn_00401aa0(((int *)&loc140)[loc160.f4->f40]);
        fn_00444870(g_005d2fa0->f350->f204, v10->f1c, v10->f20, v10->f30, 0, 0);
        v11 = fn_00401aa0(((int *)&loc140)[loc160.f4->f6c]);
        fn_00444870(g_005d2fa0->f350->f230, v11->f1c, v11->f20, v11->f30, 0, 0);
        v12 = fn_00401aa0(((int *)&loc140)[loc160.f4->f70]);
        fn_00444870(g_005d2fa0->f350->f234, v12->f1c, v12->f20, v12->f30, 0, 0);
        if (g_005d2fa0->f474 == 1) {
            goto L004bf063;
        }
        fn_0050e9a0();
        this->fn_0050d870(3, 1, this->f328);
        this->fn_004bf090(this->f328, 3, g_005d2fa0->f464->f0, 0);
        this->fn_0050d870(4, 1, this->f32c);
        this->fn_004bf090(this->f32c, 4, g_005d2fa0->f464->f0, 0);
        this->fn_0050d870(6, 2, this->f334);
        this->fn_004bf090(this->f334, 6, g_005d2fa0->f464->f0, 0);
        if (g_005d2fa0->f424) {
            this->fn_004bf090((int)g_005d2fa0 + 0x41c, 8, g_005d2fa0->f464->f8, 1);
        }
    }
L004bf063:
    fn_00527626();
}
