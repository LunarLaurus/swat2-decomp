// 0x004c3e50 OPEN flags=/O2 size=372
// OPEN: DIFFERENT byte 210 (address 0x004c3f22) differs; DISTANCE order=6 size=0 slots=0 regs_local=1 regs_eval=15 bytes=36
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
class CDataObject;
class CGame;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
struct S1 { int unk0[251]; S8 *f3ec; int unk3f0; int f3f4; void fn_004c3e50(void); };
struct S2 { int unk0[110]; int f1b8; int unk1bc[93]; S4 *f330; int unk334[80]; int f474; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; int unk2c; int f30; };
struct S4 { S5 *f0; S5 *f4; };
struct S5 { int unk0[15]; int f3c; int unk40; int f44; int fn_005219a0(int, int); };
struct S6 { int fn_00524ea0(S6 *); };
struct S7 { int f0; int f4; int f8; int fc; int f10; };
struct S8 { int fn_004e55b0(S6 *); };
extern int g_00541918;
extern S2 *g_005d2fa0;
S3 *fn_00401aa0(int);
S6 *fn_00444870(S5 *, int, int, int, int, int);
extern "C" __declspec(dllimport) int rand(void);

void S1::fn_004c3e50(void)
{
    int v0;
    int v1;
    int v2;
    S2 *v3;
    int v5;
    S3 *v7;
    S2 *v8;
    S4 *v9;
    S5 *v10;
    S6 *v11;
    S3 *v12;
    S2 *v13;
    S4 *v14;
    S5 *v15;
    S6 *v16;
    S7 loc20;

    v0 = rand();
    loc20.f0 = 0xc;
    loc20.f4 = 0xd;
    loc20.f8 = 0xe;
    loc20.fc = 0xf;
    loc20.f10 = 0x15;
    v1 = ((int *)&loc20)[v0 % 5];
    loc20.f0 = 0x10;
    loc20.f4 = 0x11;
    loc20.f8 = 0x12;
    loc20.fc = 0x13;
    loc20.f10 = 0x14;
    if ((v0 % 5) < 2) {
        v2 = ((int *)&loc20)[v0 % 5];
    } else {
        v2 = ((int *)&loc20)[rand() % 5];
    }
    v3 = g_005d2fa0;
    if (v3->f1b8) {
        v5 = ((class CGame *)v3)->IsPlayerHost();
        v3 = g_005d2fa0;
    } else {
        v5 = 1;
    }
    if (v5) {
        if (v3->f474 == 1) {
            goto L004c3fbc;
        }
        v7 = fn_00401aa0(v1);
        v8 = g_005d2fa0;
        v9 = v8->f330;
        v10 = v9->f0;
        v10->f3c = this->f3f4;
        v10->f44 = 3;
        v10->fn_005219a0(1, 0);
        v11 = fn_00444870(v10, v7->f1c, v7->f20, v7->f30, 0, 0);
        this->f3ec->fn_004e55b0(v11);
        v12 = fn_00401aa0(v2);
        v13 = g_005d2fa0;
        v14 = v13->f330;
        v15 = v14->f4;
        v16 = fn_00444870(v15, v12->f1c, v12->f20, v12->f30, 0, 0);
        if ((v0 % 5) >= 2) {
            v16->fn_00524ea0(v11);
            ((class CDataObject *)v15)->SetProperty(0x2d, (unsigned char)1);
        }
    }
L004c3fbc:
    ;
}
