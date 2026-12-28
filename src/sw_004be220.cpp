// 0x004be220 OPEN flags=/O2 /GX size=561
// OPEN: DIFFERENT size differs: the object's function "?fn_004be220@S2@@QAEXXZ" is 512 bytes, declared 561; DISTANCE order=30 size=49 slots=0 regs_local=2 regs_eval=30 bytes=371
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
class __declspec(dllimport) CDataObject { public: unsigned short GetWordProperty(int, int); void SetProperty(int, const char *); void SetProperty(int, unsigned char); void SetProperty(int, unsigned short); };
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
struct S1 { int fn_004e55b0(int); };
struct S2 { int unk0[183]; int f2dc; int unk2e0[70]; int f3f8; int f3fc; int f400; void fn_004be220(void); };
struct S3 { int unk0[110]; int f1b8; int unk1bc[93]; S6 *f330; int unk334[76]; int f464; int unk468; int unk46c; int unk470; int f474; };
struct S4 { int f0; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; int unk2c; int f30; };
struct S6 { int unk0[30]; S7 *f78; S7 *f7c; };
struct S7 { int unk0[15]; int f3c; int unk40; int f44; int fn_005219a0(int, int); };
struct S8 { int unk0; S4 *f4; int unk8; int unkc; int unk10; };
struct S9 { int f0; int f4; int f8; int fc; int f10; int f14; };
struct S10 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int unk1c; int unk20; };
extern int g_00541d24;
extern int g_0059d928;
extern S3 *g_005d2fa0;
int fn_004011e0(int, int);
S5 *fn_00401aa0(int);
int fn_00402750(int, S8 *);
int fn_00444870(S7 *, int, int, int, int, int);
int fn_00527626(void);
int fn_0052762c(void);

void S2::fn_004be220(void)
{
    S3 *v0;
    int v1;
    S4 *v2;
    S5 *v3;
    S3 *v4;
    S6 *v5;
    S7 *v6;
    S5 *v7;
    S3 *v8;
    S6 *v9;
    S7 *v10;
    int v11;
    S8 loc80;
    S9 loc60;
    S10 loc36;

    loc36.f0 = 0xc;
    loc36.f4 = 0xe;
    loc36.f8 = 0x10;
    loc36.fc = 0x12;
    loc36.f10 = 0x14;
    loc36.f14 = 0x16;
    loc60.f0 = 0xd;
    loc60.f4 = 0xf;
    loc60.f8 = 0x11;
    loc60.fc = 0x13;
    loc60.f10 = 0x15;
    loc60.f14 = 0x17;
    fn_0052762c();
    v0 = g_005d2fa0;
    if (v0->f1b8) {
        v1 = ((class CGame *)v0)->IsPlayerHost();
        goto L004be2cc;
    }
    v1 = 1;
L004be2cc:
    if (v1) {
        fn_00402750(6, &loc80);
        v2 = loc80.f4;
        this->f2dc = v2->f0 + 1;
        v3 = fn_00401aa0(((int *)&loc60)[v2->f0]);
        v4 = g_005d2fa0;
        v5 = v4->f330;
        v6 = v5->f7c;
        v6->fn_005219a0(1, 0);
        ((class CDataObject *)v6)->SetProperty(0, (unsigned char)7);
        this->f400 = fn_00444870(v6, v3->f1c, v3->f20, v3->f30, 0x1f, 0);
        ((class CDataObject *)v6)->SetProperty(0x29, (unsigned short)((int)((class CDataObject *)v6)->GetWordProperty(0x29, 0) | 0x3f));
        if (g_005d2fa0->f474 == 1) {
            goto L004be42d;
        }
        v7 = fn_00401aa0(((int *)&loc36)[loc80.f4->f0]);
        v8 = g_005d2fa0;
        v9 = v8->f330;
        v10 = v9->f78;
        ((class CDataObject *)v10)->SetProperty(4, (const char *)(int)&g_0059d928);
        v10->f3c = this->f3f8;
        v10->f44 = 3;
        v10->fn_005219a0(1, 0);
        v10->fn_005219a0(6, 0);
        v10->fn_005219a0(0x24, 0);
        v11 = fn_00444870(v10, v7->f1c, v7->f20, v7->f30, 0x1e, 0);
        ((class CDataObject *)v10)->SetProperty(0x29, (unsigned short)((int)((class CDataObject *)v10)->GetWordProperty(0x29, 0) | 0x3f));
        fn_004011e0(v11, 0x24);
        ((S1 *)((int *)g_005d2fa0->f464)[this->f3fc])->fn_004e55b0(v11);
    }
L004be42d:
    fn_00527626();
}
