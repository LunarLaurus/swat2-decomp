// 0x004e2dd0 OPEN flags=/O2 size=847
// OPEN: DIFFERENT size differs: the object's function "?fn_004e2dd0@S3@@QAEPAU1@H@Z" is 736 bytes, declared 847; DISTANCE order=130 size=111 slots=0 regs_local=0 regs_eval=31 bytes=481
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
typedef struct S10 S10;
typedef struct S11 S11;
typedef struct S12 S12;
typedef struct S13 S13;
typedef struct S14 S14;
typedef struct S15 S15;
struct S1 { int fn_00483180(int); };
struct S2 { int fn_0048d030(int, int, int, int); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[43]; S7 *fd0; int unkd4; int unkd8; int unkdc; int unke0; int unke4; S8 *fe8; int unkec; int unkf0; int unkf4; int unkf8; int unkfc; S9 *f100; int unk104; int unk108; int unk10c; int unk110; int unk114; S10 *f118; int unk11c[17]; S11 *f160; int unk164[11]; S12 *f190; int unk194; int unk198; int unk19c; int unk1a0; int unk1a4; S13 *f1a8; int unk1ac; int unk1b0; int unk1b4; int unk1b8; int unk1bc; S14 *f1c0; int unk1c4; int unk1c8; int unk1cc; int unk1d0; int unk1d4; S4 *f1d8; int unk1dc[406]; int f834; int fn_004dc7f0(void); int fn_004dd380(void); S3 *fn_004e2dd0(int); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S5 { int unk0[114]; int f1c8; };
struct S6 { S15 *f0; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S9 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S10 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S11 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S12 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S13 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S14 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S15 { int unk0[31]; int f7c; };
extern int g_005bfa80;
extern int g_005bfb3c;
extern S5 *g_005d2fa0;
S6 *fn_00527a64(void);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

S3 *S3::fn_004e2dd0(int p1)
{
    S1 *v0;
    S1 *v1;
    S4 *v2;
    int v3;

    if (p1 != 0x7b) {
        goto L004e2f6c;
    }
    if (!fn_00527a64()) {
        goto L004e2df7;
    }
    v0 = ((S1 * (*)(void))fn_00527a64()->f0->f7c)();
    goto L004e2df9;
L004e2df7:
    v0 = 0;
L004e2df9:
    v0->fn_00483180(2);
    g_005d2fa0->f1c8 = 1;
    this->f834 = 0x7b;
    ((S2 *)((int)this + 0x238))->fn_0048d030(0xaf, 0xb0, 0xaf, 0x120);
    ((S2 *)((int)this + 0x2a8))->fn_0048d030(0xb1, 0xb2, 0xb1, 0x11f);
    ((S2 *)((int)this + 0x318))->fn_0048d030(0xb3, 0xb4, 0xb3, 0xb3);
    ((S2 *)((int)this + 0x388))->fn_0048d030(0x14b, 0x152, 0x14b, 0x153);
    ((S2 *)((int)this + 0x3f8))->fn_0048d030(0x14a, 0x14e, 0x14a, 0x14f);
    ((int (__stdcall *)(int))this->fd0->f14)((int)&g_005bfa80);
    ((int (__stdcall *)(int))this->fe8->f14)((int)&g_005bfa80);
    ((int (__stdcall *)(int))this->f100->f14)((int)&g_005bfa80);
    ((int (__stdcall *)(int))this->f118->f14)((int)&g_005bfa80);
    ((int (__stdcall *)(int))this->f160->f14)((int)&g_005bfa80);
    ((int (__stdcall *)(int))this->f190->f14)((int)&g_005bfa80);
    ((int (__stdcall *)(int))this->f1a8->f14)((int)&g_005bfa80);
    ((int (__stdcall *)(int))this->f1c0->f14)((int)&g_005bfa80);
    v2 = this->f1d8;
    v3 = (int)&g_005bfa80;
    goto L004e30fc;
L004e2f6c:
    if (p1 != 0x7c) {
        goto L004e30ff;
    }
    if (!fn_00527a64()) {
        goto L004e2f8c;
    }
    v1 = ((S1 * (*)(void))fn_00527a64()->f0->f7c)();
    goto L004e2f8e;
L004e2f8c:
    v1 = 0;
L004e2f8e:
    v1->fn_00483180(3);
    g_005d2fa0->f1c8 = 0;
    this->f834 = 0x7c;
    ((S2 *)((int)this + 0x238))->fn_0048d030(0xb7, 0xb8, 0xb7, 0x122);
    ((S2 *)((int)this + 0x2a8))->fn_0048d030(0xb5, 0xb6, 0xb5, 0x121);
    ((S2 *)((int)this + 0x318))->fn_0048d030(0xb9, 0xba, 0xb9, 0xb9);
    ((S2 *)((int)this + 0x388))->fn_0048d030(0x14d, 0x154, 0x14d, 0x155);
    ((S2 *)((int)this + 0x3f8))->fn_0048d030(0x14c, 0x150, 0x14c, 0x151);
    ((int (__stdcall *)(int))this->fd0->f14)((int)&g_005bfb3c);
    ((int (__stdcall *)(int))this->fe8->f14)((int)&g_005bfb3c);
    ((int (__stdcall *)(int))this->f100->f14)((int)&g_005bfb3c);
    ((int (__stdcall *)(int))this->f118->f14)((int)&g_005bfb3c);
    ((int (__stdcall *)(int))this->f160->f14)((int)&g_005bfb3c);
    ((int (__stdcall *)(int))this->f190->f14)((int)&g_005bfb3c);
    ((int (__stdcall *)(int))this->f1a8->f14)((int)&g_005bfb3c);
    ((int (__stdcall *)(int))this->f1c0->f14)((int)&g_005bfb3c);
    v2 = this->f1d8;
    v3 = (int)&g_005bfb3c;
L004e30fc:
    ((int (__stdcall *)(int))v2->f14)(v3);
L004e30ff:
    this->fn_004dd380();
    this->fn_004dc7f0();
    InvalidateRect(this->f20, 0, 1);
    return this;
}
