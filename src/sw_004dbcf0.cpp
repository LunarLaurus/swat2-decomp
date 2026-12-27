// 0x004dbcf0 OPEN flags=/O2 size=931
// OPEN: DIFFERENT size differs: the object's function "?fn_004dbcf0@S3@@QAEHXZ" is 784 bytes, declared 931; DISTANCE order=73 size=147 slots=0 regs_local=29 regs_eval=13 bytes=577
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
struct S1 { int f0; int fn_0048d030(int, int, int, int); };
struct S2 { int f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; S7 *f40; int unk44; int unk48; int unk4c; int unk50; int unk54; S8 *f58; int unk5c; int unk60; int unk64; int unk68; int unk6c; S9 *f70; int unk74; int unk78; int unk7c; int unk80; int unk84; S10 *f88; int unk8c; int unk90; int unk94; int unk98; int unk9c; S11 *fa0; int unka4; int unka8; int unkac; int unkb0; int unkb4; S12 *fb8; int unkbc[78]; int f1f4; int f1f8; int f1fc; int f200; int f204; int unk208[390]; int f820; int f824; int f828; int unk82c[13]; int f860; int f864; int f868; int f86c; int f870; int fn_004d41f0(S4 *, int, int); int fn_004d43a0(void); int fn_004dbcf0(void); };
struct S4 { S1 *f0; };
struct S5 { int f0; int f4; int f8; int fc; int f10; int unk14; int f18; };
struct S6 { int unk0[285]; int f474; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S9 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S10 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S11 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S12 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_00548f68;
extern int g_00575c98;
extern int g_00577988;
extern int g_0058595c;
extern int g_005862e4;
extern int g_005862f0;
extern int g_005bfa80;
extern int g_005c028c;
extern S6 *g_005d2fa0;
int fn_0051b690(S1 *, int, int);
S1 *fn_005272b0(int);
int fn_005275de(void);
int __stdcall fn_0052777c(int);
int fn_0052782a(void);
int __stdcall fn_005279b0(int);
int __stdcall fn_005279f8(int, int, S5 *, S3 *, int);
int fn_00527a10(void);
int __stdcall fn_00527a3a(int);
int __stdcall fn_00527ff8(int, S5 *, S3 *, int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int IsDPlayIPXAvailable(void);
extern "C" __declspec(dllimport) int IsDPlayModemAvailable(void);
extern "C" __declspec(dllimport) int IsDPlaySerialAvailable(void);
extern "C" __declspec(dllimport) int IsDPlayTCPAvailable(void);
extern "C" __declspec(dllimport) int IsSIGSInstalled(void);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

int S3::fn_004dbcf0(void)
{
    S1 *v0;
    int v2;
    int v3;
    S1 *v4;
    S1 *v5;
    S1 *v6;
    int v7;
    S4 loc32;
    S5 loc28;

    g_005d2fa0->f474 = 0;
    SendMessageA(this->f20, 0xb, 0, 0);
    fn_00527a3a(0);
    fn_00527a3a(0);
    fn_00527a3a(0);
    fn_00527a3a(0);
    fn_00527a3a(0);
    this->f828 = 0;
    ((int (__stdcall *)(int))this->f40->f14)((int)&g_0058595c);
    v0 = fn_005272b0(0x40);
    loc32.f0 = v0;
    loc28.f18 = 0;
    if (v0) {
        fn_0052782a();
        v0->f0 = (int)&g_00548f68;
    } else {
        v0 = 0;
    }
    v2 = this->f820;
    loc28.f0 = v2 + 0x1ab;
    v3 = this->f824;
    loc28.f8 = v2 + 0x226;
    loc28.fc = v3 + 0x94;
    loc28.f4 = v3 + 0x7e;
    fn_00527ff8(0x50000000, &loc28, this, 0x77);
    fn_0051b690(v0, 0x77, 0);
    v4 = (S1 *)((int)this + 0x238);
    loc28.f0 = this->f820 + 0x1c2;
    loc28.f4 = this->f824 + 0x1ae;
    loc28.f8 = 0;
    loc28.fc = 0;
    fn_005279f8((int)&g_005c028c, 0x5000000b, &loc28, this, 0x78);
    v4->fn_0048d030(0xaf, 0xb0, 0xaf, 0x120);
    fn_00527a10();
    fn_0051b690(v4, 0x106, 0);
    v5 = (S1 *)((int)this + 0x2a8);
    loc28.f0 = this->f820 + 0x190;
    loc28.f4 = this->f824 + 0x1ab;
    loc28.f8 = 0;
    loc28.fc = 0;
    fn_005279f8((int)&g_00577988, 0x1000000b, &loc28, this, 0x79);
    v5->fn_0048d030(0xb1, 0xb2, 0xb1, 0x11f);
    fn_00527a10();
    fn_0051b690(v5, 0x105, 0);
    v6 = (S1 *)((int)this + 0x318);
    loc28.f0 = this->f820 + 0x190;
    loc28.f4 = this->f824 + 0x1ab;
    loc28.f8 = 0;
    loc28.fc = 0;
    fn_005279f8((int)&g_00575c98, 0x1000000b, &loc28, this, 0x7a);
    v6->fn_0048d030(0xb3, 0xb4, 0xb3, 0xb3);
    fn_00527a10();
    fn_0051b690(v6, 0x107, 0);
    fn_005279b0(this->fn_004d41f0(&loc32, (int)&g_005862e4, (int)&g_005862f0));
    fn_005275de();
    fn_0052777c(((S2 *)((int)this + 0x850))->f0);
    if (IsSIGSInstalled()) {
        ((int (__stdcall *)(int))this->f58->f14)((int)&g_005bfa80);
        this->f860 = 1;
        v7 = 1;
    } else {
        v7 = 1;
    }
    if (IsDPlayIPXAvailable()) {
        ((int (__stdcall *)(int))this->f70->f14)((int)&g_005bfa80);
        this->f864 = v7;
    }
    if (IsDPlayTCPAvailable()) {
        ((int (__stdcall *)(int))this->f88->f14)((int)&g_005bfa80);
        this->f868 = v7;
    }
    if (IsDPlayModemAvailable()) {
        ((int (__stdcall *)(int))this->fa0->f14)((int)&g_005bfa80);
        this->f86c = v7;
    }
    if (IsDPlaySerialAvailable()) {
        ((int (__stdcall *)(int))this->fb8->f14)((int)&g_005bfa80);
        this->f870 = v7;
    }
    this->fn_004d43a0();
    SendMessageA(this->f20, 0xb, v7, 0);
    InvalidateRect(this->f20, 0, 0);
    return 0;
}
