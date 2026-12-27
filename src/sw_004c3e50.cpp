// 0x004c3e50 OPEN flags=/O2 size=372
// OPEN: DIFFERENT size differs: the object's function "?fn_004c3e50@S1@@QAEXXZ" is 384 bytes, declared 372 (if the 12 extra bytes are the file's own static init and exit code, declare behind=12 on the header line); DISTANCE order=26 size=12 slots=0 regs_local=0 regs_eval=4 bytes=204
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0[251]; S8 *f3ec; int unk3f0; int f3f4; void fn_004c3e50(void); };
struct S2 { int unk0[110]; int f1b8; int unk1bc[93]; S4 *f330; int unk334[80]; int f474; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; int unk2c; int f30; };
struct S4 { S5 *f0; S5 *f4; };
struct S5 { int unk0[15]; int f3c; int unk40; int f44; int fn_005219a0(int, int); };
struct S6 { int fn_00524ea0(S6 *); };
struct S7 { int f0; int f4; int f8; int fc; int f10; };
struct S8 { int fn_004e55b0(S6 *); };
extern int g_00541918;
extern int g_00541b4c;
extern int g_00541d9c;
extern S2 *g_005d2fa0;
S3 *fn_00401aa0(int);
S6 *fn_00444870(S5 *, int, int, int, int, int);
extern "C" __declspec(dllimport) int rand(void);

void S1::fn_004c3e50(void)
{
    S6 *v13;
    S2 *v3;
    int v0;
    int v1;
    int v2;
    int v4;
    S2 *v5;
    S3 *v11;
    S2 *v7;
    S4 *v8;
    S5 *v9;
    S6 *v10;
    S3 *v6;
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
    if ((v0 % 5) >= 2) {
        v2 = ((int *)&loc20)[rand() % 5];
        goto L004c3ed8;
    }
    v2 = ((int *)&loc20)[v0 % 5];
L004c3ed8:
    if (g_005d2fa0->f1b8) {
        v4 = ((int (*)(void))g_00541b4c)();
        v5 = g_005d2fa0;
    } else {
        v4 = 1;
        v5 = g_005d2fa0;
    }
    if (!v4 || (v5->f474 == 1)) {
        goto L004c3fbc;
    }
    v6 = fn_00401aa0(v1);
    v7 = g_005d2fa0;
    v8 = v7->f330;
    v9 = v8->f0;
    v9->f3c = this->f3f4;
    v9->f44 = 3;
    v9->fn_005219a0(1, 0);
    this->f3ec->fn_004e55b0(v10 = fn_00444870(v9, v6->f1c, v6->f20, v6->f30, 0, 0));
    v11 = fn_00401aa0(v2);
    v13 = fn_00444870((v3 = g_005d2fa0)->f330->f4, v11->f1c, v11->f20, v11->f30, 0, 0);
    if ((v0 % 5) < 2) {
        return;
    }
    v13->fn_00524ea0(v10);
    ((int (__stdcall *)(int, int))g_00541d9c)(0x2d, 1);
L004c3fbc:
    ;
}
