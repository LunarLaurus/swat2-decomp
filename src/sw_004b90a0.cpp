// 0x004b90a0 OPEN flags=/O2 /GX size=701
// OPEN: DIFFERENT size differs: the object's function "?fn_004b90a0@S1@@QAEHXZ" is 640 bytes, declared 701; DISTANCE order=64 size=61 slots=0 regs_local=3 regs_eval=42 bytes=463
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
class CDataObject;
class CDataObjectSet;
class CGame;
class __declspec(dllimport) CDataObject { public: void TransferProperties(class CDataObject *); };
class __declspec(dllimport) CDataObjectSet { public: void AddObject(class CDataObject *); };
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
struct S1 { int unk0[251]; S11 *f3ec; int unk3f0; int f3f4; S8 *f3f8; int fn_004b90a0(void); int fn_0050f6e0(int, int); };
struct S2 { S8 *fn_0047d3c0(void); };
struct S3 { int unk0[110]; int f1b8; int unk1bc[93]; S5 *f330; int unk334[80]; int f474; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; int unk2c; int f30; };
struct S5 { int unk0[12]; S6 *f30; S6 *f34; };
struct S6 { int unk0[15]; int f3c; int unk40; int f44; int fn_005219a0(int, int); };
struct S7 { int unk0[15]; int f3c; };
struct S8 { int unk0[15]; int f3c; };
struct S9 { int f0; int f4; int f8; int fc; int f10; int f14; int unk18; S8 *f1c; };
struct S10 { S7 *fn_0047df10(int); };
struct S11 { int fn_004e55b0(int); };
extern int g_00541918;
extern S10 *g_005d24d0;
extern S3 *g_005d2fa0;
S4 *fn_00401aa0(S2 *);
int fn_00440420(S4 *, int, int, int, int);
int fn_00444870(S6 *, int, int, int, int, int);
int fn_0047e390(S8 *, int, int);
S2 *fn_005272b0(int);
extern "C" __declspec(dllimport) int rand(void);

int S1::fn_004b90a0(void)
{
    int v0;
    S2 *v1;
    S2 *v2;
    int v4;
    S3 *v5;
    S4 *v6;
    S3 *v7;
    S5 *v8;
    S6 *v9;
    S4 *v10;
    S4 *v11;
    S7 *v12;
    S8 *v14;
    S4 *v15;
    S7 *v16;
    S2 *v17;
    S8 *v18;
    S9 loc32;

    v0 = rand();
    loc32.f8 = 0xe;
    loc32.f0 = 0xd;
    loc32.f4 = 0xd;
    loc32.fc = 0x12;
    loc32.f10 = 0x12;
    v1 = (S2 *)*(int *)((int)&loc32 + v0 % 5 * 4);
    loc32.f0 = 0xf;
    loc32.f4 = 0xf;
    loc32.f8 = 0x10;
    loc32.fc = 0x11;
    loc32.f10 = 0x11;
    v2 = (S2 *)*(int *)((int)&loc32 + v0 % 5 * 4);
    loc32.f0 = 0x26;
    loc32.f4 = 0x27;
    loc32.f8 = 0x28;
    v17 = (S2 *)((int *)&loc32)[rand() % 3];
    if (g_005d2fa0->f1b8) {
        v4 = ((class CGame *)g_005d2fa0)->IsPlayerHost();
        v5 = g_005d2fa0;
    } else {
        v4 = 1;
        v5 = g_005d2fa0;
    }
    if (!v4) {
    } else if (v5->f474 == 1) {
    } else {
        v6 = fn_00401aa0(v1);
        v7 = g_005d2fa0;
        v8 = v7->f330;
        v9 = v8->f30;
        v9->f3c = this->f3f4;
        v9->f44 = 3;
        v9->fn_005219a0(1, 0);
        this->f3ec->fn_004e55b0(fn_00444870(v9, v6->f1c, v6->f20, v6->f30, 0xc, 0));
        v10 = fn_00401aa0(v2);
        fn_00444870(g_005d2fa0->f330->f34, v10->f1c, v10->f20, v10->f30, 0, 0);
        v11 = fn_00401aa0(v17);
        v12 = g_005d24d0->fn_0047df10(1);
        v17 = fn_005272b0(0x44);
        loc32.f1c = 0;
        if (!v17) {
            v14 = 0;
        } else {
            v14 = v17->fn_0047d3c0();
        }
        ((class CDataObjectSet *)((int)g_005d2fa0 + 0x3ac))->AddObject((class CDataObject *)v14);
        v14->f3c = v12->f3c;
        ((class CDataObject *)v14)->TransferProperties((class CDataObject *)v12);
        fn_0047e390(v14, v11->f1c, v11->f20);
        v15 = fn_00401aa0((S2 *)0x25);
        v16 = g_005d24d0->fn_0047df10(0x31);
        v17 = fn_005272b0(0x44);
        if (v17) {
            v18 = v17->fn_0047d3c0();
        } else {
            v18 = 0;
        }
        this->f3f8 = v18;
        ((class CDataObjectSet *)((int)g_005d2fa0 + 0x3ac))->AddObject((class CDataObject *)v18);
        v18->f3c = v16->f3c;
        ((class CDataObject *)v18)->TransferProperties((class CDataObject *)v16);
        fn_0047e390(v18, v15->f1c, v15->f20);
        this->fn_0050f6e0(0x33, 0x2c);
        this->fn_0050f6e0(0x34, 0x2d);
        if (g_005d2fa0->f1b8 != 0) {
            v4 = g_005d2fa0->f1b8;
        } else {
            v4 = fn_00440420(fn_00401aa0((S2 *)0x32), 0xe, 0, 0, 0);
        }
    }
    return v4;
}
