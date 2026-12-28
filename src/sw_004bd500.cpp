// 0x004bd500 OPEN flags=/O2 /GX size=1332
// OPEN: DIFFERENT size differs: the object's function "?fn_004bd500@S1@@QAEXXZ" is 1264 bytes, declared 1332; DISTANCE order=19 size=68 slots=0 regs_local=3 regs_eval=14 bytes=955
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
typedef struct S11 S11;
typedef struct S12 S12;
typedef struct S13 S13;
class CDataObject;
class CGame;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0[202]; int f328; int f32c; int f330; int f334; int unk338[45]; S11 *f3ec; S11 *f3f0; S11 *f3f4; void fn_004bd500(void); int fn_004bda40(int, int, int); int fn_0050d870(int, int, int); };
struct S2 { int unk0[110]; int f1b8; int unk1bc; int unk1c0; int unk1c4; int unk1c8; int unk1cc; S6 *f1d0; int unk1d4[95]; S4 *f350; int unk354[68]; S12 *f464; int unk468; int unk46c; int unk470; int f474; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; int unk2c; int f30; };
struct S4 { int unk0[27]; S5 *f6c; S5 *f70; S5 *f74; S5 *f78; S5 *f7c; S5 *f80; S5 *f84; S5 *f88; S5 *f8c; S5 *f90; };
struct S5 { int fn_005219a0(int, int); };
struct S6 { int unk0; int unk4; S7 *f8; };
struct S7 { int fn_00524f20(S11 *); };
struct S8 { int unk0; S13 *f4; int unk8; int unkc; int unk10; };
struct S9 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; };
struct S10 { int f0; int f4; int f8; int fc; int f10; int unk14; int unk18; };
struct S11 { int fn_00524ea0(S7 *); };
struct S12 { int f0; };
struct S13 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; };
extern S2 *g_005d2fa0;
S3 *fn_00401aa0(int);
int fn_00402750(int, S8 *);
S11 *fn_00444870(S5 *, int, int, int, int, int);
int fn_0050e9a0(void);
int fn_00527626(void);
int fn_0052762c(void);

void S1::fn_004bd500(void)
{
    S2 *v0;
    int v1;
    S3 *v2;
    S3 *v3;
    S3 *v4;
    S3 *v5;
    S3 *v6;
    S3 *v7;
    S3 *v8;
    S3 *v9;
    S3 *v10;
    S2 *v11;
    S4 *v12;
    S5 *v13;
    S3 *v14;
    S2 *v15;
    S6 *v16;
    S7 *v17;
    S8 loc144;
    S9 loc124;
    S10 loc28;

    loc28.f0 = 0x25;
    loc28.f4 = 0x26;
    loc28.f8 = 0x27;
    loc28.fc = 0x28;
    loc124.f0 = 0xd;
    loc124.f4 = 0xe;
    loc124.f8 = 0xf;
    loc124.fc = 0x10;
    loc124.f10 = 0x11;
    loc124.f14 = 0x12;
    loc124.f18 = 0x13;
    loc124.f1c = 0x14;
    loc124.f20 = 0x15;
    loc124.f24 = 0x16;
    loc124.f28 = 0x17;
    loc124.f2c = 0x18;
    loc124.f30 = 0x19;
    loc124.f34 = 0x1a;
    loc124.f38 = 0x1b;
    loc124.f3c = 0x1c;
    loc124.f40 = 0x1d;
    loc124.f44 = 0x1e;
    loc124.f48 = 0x1f;
    loc124.f4c = 0x20;
    loc124.f50 = 0x21;
    loc124.f54 = 0x22;
    loc124.f58 = 0x23;
    loc124.f5c = 0x24;
    fn_0052762c();
    v0 = g_005d2fa0;
    if (v0->f1b8) {
        v1 = ((class CGame *)v0)->IsPlayerHost();
        goto L004bd63d;
    }
    v1 = 1;
L004bd63d:
    if (v1) {
        fn_00402750(0x18, &loc144);
        v2 = fn_00401aa0(((int *)&loc124)[loc144.f4->f0]);
        this->f3f0 = fn_00444870(g_005d2fa0->f350->f6c, v2->f1c, v2->f20, v2->f30, 0, 0);
        v3 = fn_00401aa0(((int *)&loc124)[loc144.f4->f4]);
        fn_00444870(g_005d2fa0->f350->f70, v3->f1c, v3->f20, v3->f30, 0, 0);
        v4 = fn_00401aa0(((int *)&loc124)[loc144.f4->f8]);
        fn_00444870(g_005d2fa0->f350->f74, v4->f1c, v4->f20, v4->f30, 0, 0);
        v5 = fn_00401aa0(((int *)&loc124)[loc144.f4->fc]);
        fn_00444870(g_005d2fa0->f350->f78, v5->f1c, v5->f20, v5->f30, 0, 0);
        v6 = fn_00401aa0(((int *)&loc124)[loc144.f4->f10]);
        fn_00444870(g_005d2fa0->f350->f80, v6->f1c, v6->f20, v6->f30, 0, 0);
        v7 = fn_00401aa0(((int *)&loc124)[loc144.f4->f14]);
        this->f3f4 = fn_00444870(g_005d2fa0->f350->f84, v7->f1c, v7->f20, v7->f30, 0, 0);
        v8 = fn_00401aa0(((int *)&loc124)[loc144.f4->f18]);
        fn_00444870(g_005d2fa0->f350->f88, v8->f1c, v8->f20, v8->f30, 0, 0);
        v9 = fn_00401aa0(((int *)&loc124)[loc144.f4->f1c]);
        fn_00444870(g_005d2fa0->f350->f8c, v9->f1c, v9->f20, v9->f30, 0, 0);
        fn_00402750(4, &loc144);
        v10 = fn_00401aa0(((int *)&loc28)[loc144.f4->f0]);
        v11 = g_005d2fa0;
        v12 = v11->f350;
        v13 = v12->f7c;
        v13->fn_005219a0(1, 0);
        v13->fn_005219a0(0x24, 0);
        fn_00444870(v13, v10->f1c, v10->f20, v10->f30, 0, 0);
        v14 = fn_00401aa0(0xc);
        this->f3ec = fn_00444870(g_005d2fa0->f350->f90, v14->f1c, v14->f20, v14->f30, 0, 0);
        if (g_005d2fa0->f474 == 1) {
            goto L004bda08;
        }
        fn_0050e9a0();
        this->fn_0050d870(3, 1, this->f328);
        this->fn_0050d870(4, 1, this->f32c);
        this->fn_0050d870(6, 1, this->f334);
        this->fn_0050d870(2, 2, this->f330);
        this->fn_004bda40(this->f328, 3, g_005d2fa0->f464->f0);
        this->fn_004bda40(this->f32c, 4, g_005d2fa0->f464->f0);
        this->fn_004bda40(this->f334, 6, g_005d2fa0->f464->f0);
        this->fn_004bda40(this->f330, 2, g_005d2fa0->f464->f0);
        v15 = g_005d2fa0;
        v16 = v15->f1d0;
        v17 = v16->f8;
        v17->fn_00524f20(this->f3ec);
        this->f3ec->fn_00524ea0(v17);
        ((class CDataObject *)(int)((class CGraphicalObject *)this->f3ec)->GetProperties())->SetProperty(0x1b, (unsigned char)1);
    }
L004bda08:
    fn_00527626();
}
