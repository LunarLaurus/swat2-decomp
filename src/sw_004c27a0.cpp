// 0x004c27a0 OPEN flags=/O2 /GX size=1416
// OPEN: DIFFERENT size differs: the object's function "?fn_004c27a0@S2@@QAEHXZ" is 1312 bytes, declared 1416; DISTANCE order=108 size=104 slots=0 regs_local=4 regs_eval=53 bytes=958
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
typedef struct S14 S14;
typedef struct S15 S15;
typedef struct S16 S16;
typedef struct S17 S17;
typedef struct S18 S18;
typedef struct S19 S19;
class CDataObject;
class CDataObjectSet;
class CGame;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, const char *); void SetProperty(int, unsigned char); void SetProperty(int, unsigned long); void TransferProperties(class CDataObject *); };
class __declspec(dllimport) CDataObjectSet { public: void AddObject(class CDataObject *); };
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
struct S1 { int fn_004e55b0(int); };
struct S2 { int unk0[251]; int f3ec; int f3f0; int unk3f4; int unk3f8; int f3fc; int f400; int f404; int f408; int unk40c; S9 *f410; S9 *f414; S6 *f418; S6 *f41c; S6 *f420; S3 *f424; S3 *f428; S3 *f42c; S3 *f430; S3 *f434; S3 *f438; S3 *f43c; S3 *f440; S3 *f444; S3 *f448; S3 *f44c; int fn_004c27a0(void); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; int unk2c; int f30; };
struct S4 { int unk0[110]; int f1b8; int unk1bc[93]; S5 *f330; int unk334[76]; int f464; int unk468; int unk46c; int unk470; int f474; };
struct S5 { int unk0[81]; S6 *f144; S6 *f148; S6 *f14c; int unk150[60]; S6 *f240; S6 *f244; };
struct S6 { int unk0[15]; int f3c; int unk40; int f44; int fn_005219a0(int, int); };
struct S7 { int unk0[15]; int f3c; };
struct S8 { S9 *fn_0047d3c0(void); };
struct S9 { int unk0[15]; int f3c; };
struct S10 { S8 *f0; };
struct S11 { int unk0; S19 *f4; int unk8; int unkc; int unk10; };
struct S12 { int f0; };
struct S13 { int f0; };
struct S14 { int f0; };
struct S15 { int f0; };
struct S16 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int unk44; int f48; };
struct S17 { S7 *fn_0047df10(int); };
struct S18 { int f0; };
struct S19 { int f0; int f4; };
extern int g_005abcd4;
extern S17 *g_005d24d0;
extern S4 *g_005d2fa0;
int fn_004011e0(int, int);
S3 *fn_00401aa0(int);
int fn_00402750(int, S11 *);
int fn_00444870(S6 *, int, int, int, int, int);
int fn_0047e390(S9 *, int, int);
S8 *fn_005272b0(int);
int fn_005275de(void);
int fn_00527626(void);
int fn_0052762c(void);
S18 *__stdcall fn_005277c4(int);

int S2::fn_004c27a0(void)
{
    int v0;
    S3 *v1;
    S3 *v2;
    S3 *v3;
    S4 *v4;
    S5 *v5;
    S6 *v6;
    S3 *v7;
    S7 *v8;
    S8 *v9;
    S9 *v10;
    S3 *v11;
    S7 *v12;
    S8 *v13;
    S9 *v14;
    S3 *v15;
    S4 *v16;
    S5 *v17;
    S6 *v18;
    int v19;
    S3 *v20;
    S4 *v21;
    S5 *v22;
    S6 *v23;
    int v24;
    S10 loc116;
    S11 loc112;
    S12 loc92;
    S13 loc88;
    S14 loc84;
    S15 loc80;
    S16 loc76;

    if (g_005d2fa0->f1b8) {
        v0 = ((class CGame *)g_005d2fa0)->IsPlayerHost();
    } else {
        v0 = 1;
    }
    if (!v0) {
    } else {
        loc92.f0 = 0x12;
        loc88.f0 = 0x17;
        loc84.f0 = 0x18;
        loc80.f0 = 0x2f;
        loc76.f0 = 0x30;
        loc76.f4 = 0xd;
        loc76.f8 = 0xe;
        loc76.fc = 0xf;
        loc76.f10 = 0x29;
        loc76.f14 = 0x2a;
        loc76.f18 = 0x10;
        loc76.f1c = 0x13;
        loc76.f20 = 0x14;
        loc76.f24 = 0x2b;
        loc76.f28 = 0x2c;
        loc76.f2c = 0x11;
        loc76.f30 = 0x15;
        loc76.f34 = 0x16;
        loc76.f38 = 0x2d;
        loc76.f3c = 0x2e;
        fn_0052762c();
        loc76.f48 = 0;
        fn_00402750(4, &loc112);
        this->f404 = loc112.f4->f0;
        this->f408 = loc112.f4->f4;
        v1 = fn_00401aa0(((int *)&loc88)[loc112.f4->f4 * 5]);
        fn_00444870(g_005d2fa0->f330->f244, v1->f1c, v1->f20, v1->f30, 0, 0);
        v2 = fn_00401aa0(((int *)&loc84)[this->f408 * 5]);
        fn_00444870(g_005d2fa0->f330->f240, v2->f1c, v2->f20, v2->f30, 0, 0);
        v3 = fn_00401aa0(((int *)&loc84)[this->f404 * 5]);
        v4 = g_005d2fa0;
        v5 = v4->f330;
        v6 = v5->f14c;
        fn_00444870(v6, v3->f1c, v3->f20, v3->f30, 0, 0);
        this->f420 = v6;
        if (g_005d2fa0->f474 == 1) {
            goto L004c2d01;
        }
        this->f424 = fn_00401aa0(0x46);
        this->f428 = fn_00401aa0(0x47);
        this->f42c = fn_00401aa0(0x42);
        this->f430 = fn_00401aa0(0x48);
        this->f434 = fn_00401aa0(0x43);
        this->f438 = fn_00401aa0(0x49);
        this->f43c = fn_00401aa0(0x44);
        this->f440 = fn_00401aa0(0x4a);
        this->f444 = fn_00401aa0(0x45);
        this->f448 = fn_00401aa0(0x5d);
        this->f44c = fn_00401aa0(0x5e);
        v7 = fn_00401aa0(((int *)&loc80)[this->f404 * 5]);
        v8 = g_005d24d0->fn_0047df10(0x2c);
        v9 = fn_005272b0(0x44);
        loc116.f0 = v9;
        // STAND-IN: unknown type, value read or written at +0x48, the structure is unknown
        *(char *)((char *)&loc76 + 72) = 1;
        if (v9) {
            v10 = v9->fn_0047d3c0();
        } else {
            v10 = 0;
        }
        // STAND-IN: unknown type, value read or written at +0x48, the structure is unknown
        *(char *)((char *)&loc76 + 72) = 0;
        ((class CDataObjectSet *)((int)g_005d2fa0 + 0x3ac))->AddObject((class CDataObject *)v10);
        v10->f3c = v8->f3c;
        ((class CDataObject *)v10)->TransferProperties((class CDataObject *)v8);
        fn_0047e390(v10, v7->f1c, v7->f20);
        this->f410 = v10;
        v11 = fn_00401aa0(((int *)&loc76)[this->f404 * 5]);
        v12 = g_005d24d0->fn_0047df10(0x22);
        v13 = fn_005272b0(0x44);
        loc116.f0 = v13;
        // STAND-IN: unknown type, value read or written at +0x48, the structure is unknown
        *(char *)((char *)&loc76 + 72) = 2;
        if (!v13) {
            goto L004c2b1c;
        }
        v14 = v13->fn_0047d3c0();
        goto L004c2b1e;
L004c2b1c:
        v14 = 0;
L004c2b1e:
        // STAND-IN: unknown type, value read or written at +0x48, the structure is unknown
        *(char *)((char *)&loc76 + 72) = 0;
        ((class CDataObjectSet *)((int)g_005d2fa0 + 0x3ac))->AddObject((class CDataObject *)v14);
        v14->f3c = v12->f3c;
        ((class CDataObject *)v14)->TransferProperties((class CDataObject *)v12);
        // STAND-IN: unknown type, value read or written at +0x48, the structure is unknown
        *(char *)((char *)&loc76 + 72) = 3;
        ((class CDataObject *)v14)->SetProperty(1, (const char *)fn_005277c4((int)&g_005abcd4)->f0);
        // STAND-IN: unknown type, value read or written at +0x48, the structure is unknown
        *(char *)((char *)&loc76 + 72) = 0;
        fn_005275de();
        ((class CDataObject *)v14)->SetProperty(0xf, (unsigned long)0xf133);
        fn_0047e390(v14, v11->f1c, v11->f20);
        this->f414 = v14;
        v15 = fn_00401aa0(((int *)&loc92)[this->f404 * 5]);
        v16 = g_005d2fa0;
        v17 = v16->f330;
        v18 = v17->f144;
        v18->f3c = this->f3ec;
        v18->f44 = 3;
        v19 = fn_00444870(v18, v15->f1c, v15->f20, v15->f30, 0x51, 0);
        v18->fn_005219a0(1, 0);
        v18->fn_005219a0(5, 0);
        v18->fn_005219a0(0xf, 0);
        v18->fn_005219a0(0xf, 0);
        v18->fn_005219a0(0xa, 1);
        v18->fn_005219a0(9, 1);
        v18->fn_005219a0(0x24, 0);
        fn_004011e0(v19, 0x24);
        v18->fn_005219a0(0xe, 0);
        this->f41c = v18;
        ((S1 *)((int *)g_005d2fa0->f464)[this->f3fc])->fn_004e55b0(v19);
        v20 = fn_00401aa0(((int *)&loc88)[this->f404 * 5]);
        v21 = g_005d2fa0;
        v22 = v21->f330;
        v23 = v22->f148;
        v23->f3c = this->f3f0;
        v23->f44 = 3;
        ((class CDataObject *)v23)->SetProperty(0, (unsigned char)7);
        v24 = fn_00444870(v23, v20->f1c, v20->f20, v20->f30, 0x52, 0);
        v23->fn_005219a0(1, 0);
        this->f418 = v23;
        ((S1 *)((int *)g_005d2fa0->f464)[this->f400])->fn_004e55b0(v24);
L004c2d01:
        loc76.f48 = -1;
        v0 = fn_00527626();
    }
    return v0;
}
