// 0x004c0fd0 OPEN flags=/O2 /GX size=649
// OPEN: DIFFERENT size differs: the object's function "?fn_004c0fd0@S1@@QAEPAUS2@@XZ" is 704 bytes, declared 649 (if the 55 extra bytes are the file's own static init and exit code, declare behind=55 on the header line); DISTANCE order=50 size=55 slots=0 regs_local=5 regs_eval=16 bytes=448
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
class CGame;
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
struct S1 { int unk0[251]; S7 *f3ec; int unk3f0; int f3f4; S5 *f3f8; S5 *f3fc; S2 *fn_004c0fd0(void); };
struct S2 { int unk0[110]; int f1b8; int unk1bc[93]; S4 *f330; int unk334[80]; int f474; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; int unk2c; int f30; };
struct S4 { int unk0[68]; S5 *f110; S5 *f114; S5 *f118; S5 *f11c; };
struct S5 { int unk0[15]; int f3c; int unk40; int f44; int fn_005219a0(int, int); };
struct S6 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; };
struct S7 { int fn_004e55b0(int); };
extern int g_00541918;
extern S2 *g_005d2fa0;
S3 *fn_00401aa0(int);
S2 *fn_00440420(S3 *, int, int, int, int);
int fn_00444870(S5 *, int, int, int, int, int);
extern "C" __declspec(dllimport) char rand(void);

S2 *S1::fn_004c0fd0(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    S2 *v7;
    S2 *v8;
    S3 *v9;
    S2 *v10;
    S4 *v11;
    S5 *v12;
    S3 *v13;
    S2 *v14;
    S4 *v15;
    S5 *v16;
    S3 *v17;
    S3 *v18;
    S6 loc32;

    loc32.f0 = 0xd;
    loc32.f4 = 0xe;
    loc32.f8 = 0xf;
    loc32.fc = 0x59;
    loc32.f10 = 0x10;
    loc32.f14 = 0x11;
    loc32.f18 = 0x5a;
    loc32.f1c = 0x16;
    v0 = rand();
    v1 = ((int *)&loc32)[((((v0 ^ (v0 >> 0x1f)) - (v0 >> 0x1f)) & 7) ^ (v0 >> 0x1f)) - (v0 >> 0x1f)];
    v2 = rand();
    if (v1 != ((int *)&loc32)[((((v2 ^ (v2 >> 0x1f)) - (v2 >> 0x1f)) & 7) ^ (v2 >> 0x1f)) - (v2 >> 0x1f)]) {
        v4 = ((int *)&loc32)[((((v2 ^ (v2 >> 0x1f)) - (v2 >> 0x1f)) & 7) ^ (v2 >> 0x1f)) - (v2 >> 0x1f)];
    } else {
        do {
            v3 = rand();
        } while (v1 == ((int *)&loc32)[((((v3 ^ (v3 >> 0x1f)) - (v3 >> 0x1f)) & 7) ^ (v3 >> 0x1f)) - (v3 >> 0x1f)]);
        v4 = ((int *)&loc32)[((((v3 ^ (v3 >> 0x1f)) - (v3 >> 0x1f)) & 7) ^ (v3 >> 0x1f)) - (v3 >> 0x1f)];
    }
    if (rand() & 1) {
        v5 = 0x17;
        v6 = 0x18;
    } else {
        v5 = 0x18;
        v6 = 0x17;
    }
    if (g_005d2fa0->f1b8) {
        v7 = (S2 *)((class CGame *)g_005d2fa0)->IsPlayerHost();
        v8 = g_005d2fa0;
    } else {
        v7 = (S2 *)1;
        v8 = g_005d2fa0;
    }
    if (!v7) {
    } else if (v8->f474 == 1) {
    } else {
        v9 = fn_00401aa0(v1);
        v10 = g_005d2fa0;
        v11 = v10->f330;
        v12 = v11->f110;
        this->f3f8 = v12;
        v12->f3c = this->f3f4;
        v12->f44 = 3;
        v12->fn_005219a0(1, 0);
        v12->fn_005219a0(7, 0);
        v12->fn_005219a0(0xb, 0);
        v12->fn_005219a0(0xb, 0);
        this->f3ec->fn_004e55b0(fn_00444870(v12, v9->f1c, v9->f20, v9->f30, 0x44, 0));
        v13 = fn_00401aa0(v4);
        v14 = g_005d2fa0;
        v15 = v14->f330;
        v16 = v15->f114;
        this->f3fc = v16;
        v16->f3c = this->f3f4;
        v16->f44 = 1;
        v16->fn_005219a0(1, 0);
        v16->fn_005219a0(0xf, 0);
        v16->fn_005219a0(0xf, 0);
        this->f3ec->fn_004e55b0(fn_00444870(v16, v13->f1c, v13->f20, v13->f30, 0x45, 0));
        v17 = fn_00401aa0(v5);
        fn_00444870(g_005d2fa0->f330->f118, v17->f1c, v17->f20, v17->f30, 0, 0);
        v18 = fn_00401aa0(v6);
        fn_00444870(g_005d2fa0->f330->f11c, v18->f1c, v18->f20, v18->f30, 0, 0);
        if (g_005d2fa0->f1b8 != 0) {
            v7 = g_005d2fa0;
        } else {
            v7 = fn_00440420(fn_00401aa0(0x52), 0xe, 0, 0, 0);
        }
    }
    return v7;
}
