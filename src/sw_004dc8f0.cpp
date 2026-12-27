// 0x004dc8f0 OPEN flags=/O2 size=1332
// OPEN: DIFFERENT size differs: the object's function "?fn_004dc8f0@S3@@QAEXXZ" is 1136 bytes, declared 1332; DISTANCE order=280 size=196 slots=1 regs_local=4 regs_eval=36 bytes=832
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
struct S2 { int unk0; int f4; int unk8[22]; int f60; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; S9 *f40; int unk44[125]; S10 *f238; int unk23c[27]; S11 *f2a8; int unk2ac[27]; S12 *f318; int unk31c[83]; S13 *f468; int unk46c[27]; S14 *f4d8; int unk4dc[211]; int f828; S8 *f82c; int f830; int f834; int unk838; int unk83c; int unk840; int unk844; int unk848; unsigned char f84c; char unk84d; short unk84e; int unk850[10]; S8 *f878; int unk87c; int unk880; int unk884; S8 *f888; unsigned char f88c; char unk88d; unsigned char f88e; char unk88f; int unk890; int unk894; S8 *f898; int fn_004d2e50(void); int fn_004d43a0(void); int fn_004dc7f0(void); void fn_004dc8f0(void); int fn_004dd6a0(void); };
struct S4 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual int vf24(void); };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; S8 *f1c; };
struct S6 { int unk0[114]; int f1c8; int unk1cc[170]; int f474; };
struct S7 { S15 *f0; };
struct S8 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(S5 *); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual void vf39(void); virtual void vf40(void); virtual void vf41(void); virtual void vf42(void); virtual int vf43(void); };
struct S9 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S10 { int unk0[24]; int f60; };
struct S11 { int unk0[24]; int f60; };
struct S12 { int unk0[24]; int f60; };
struct S13 { int unk0[24]; int f60; };
struct S14 { int unk0[24]; int f60; };
struct S15 { int unk0[31]; int f7c; };
extern int g_005418d4;
extern int g_005418d8;
extern int g_005418ec;
extern int g_00541ac4;
extern int g_00541e20;
extern int g_00541e38;
extern int g_00577a14;
extern S6 *g_005d2fa0;
int fn_004b68f0(int);
int fn_004e3690(void);
S4 *__stdcall fn_00527770(int);
S7 *fn_00527a64(void);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S8 *, S8 *);
extern "C" __declspec(dllimport) int __stdcall KillTimer(int, int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, S8 *, S8 *);
extern "C" __declspec(dllimport) int ShutdownMPlayMgr(void);

void S3::fn_004dc8f0(void)
{
    S1 *v0;
    int v1;
    int v2;
    S4 *v3;
    int v4;
    S5 loc32;

L004dc8f0:
    fn_004e3690();
    KillTimer(this->f20, 1);
    this->f834 = 0x7b;
    g_005d2fa0->f1c8 = 1;
    this->f878 = 0;
    if (!fn_00527a64()) {
        goto L004dc959;
    }
L004dc94b:
    v0 = ((S1 * (*)(void))fn_00527a64()->f0->f7c)();
    goto L004dc95b;
L004dc959:
    v0 = 0;
L004dc95b:
    v0->fn_00483180(1);
    this->fn_004dc7f0();
    this->f88e = 0;
    this->f88c = 0;
    this->f84c = 1;
    g_005d2fa0->f474 = 3;
    v1 = this->f828;
    if ((unsigned int)v1 > 10) {
        goto L004dcdd9;
    }
L004dc99c:
    switch (v1) {
    case 0:
        goto L004dc9a3;
    case 1:
        goto L004dc9c8;
    case 2:
        goto L004dc9de;
    case 3:
        goto L004dcbbd;
    case 4:
        goto L004dca48;
    case 5:
    case 6:
        goto L004dccd5;
    case 7:
        goto L004dcced;
    case 8:
        goto L004dca91;
    case 9:
        goto L004dcdd9;
    case 0xa:
        goto L004dcd61;
    }
L004dc9a3:
    this->f828 = -1;
    this->f82c = 0;
    ((int (__stdcall *)(int))this->f40->f14)((int)&g_00577a14);
    v2 = 0x77;
    goto L004dca6b;
L004dc9c8:
    this->fn_004dd6a0();
    this->f828 = -1;
    goto L004dcd8b;
L004dc9de:
    if (this->f830 != 6) {
        goto L004dca2e;
    }
L004dc9e7:
    ((int (*)(void))g_005418d8)();
    loc32.f1c = 0;
    ((int (__stdcall *)(int))g_005418ec)(((int (*)(void))g_00541ac4)());
    this->f898->vf6(&loc32);
    loc32.f1c = (S8 *)-1;
    ((int (*)(void))g_005418d4)();
L004dca2e:
    this->fn_004dd6a0();
    this->f898->vf43();
    goto L004dcd0e;
L004dca48:
    this->f828 = -1;
    this->f82c = 0;
    ((int (__stdcall *)(int))this->f40->f14)((int)&g_00577a14);
    v2 = 0x81;
L004dca6b:
    v3 = fn_00527770(v2);
    v3->vf24();
    if (!v3) {
        goto L004dcd99;
    }
L004dca83:
    v3->vf1(1);
    goto L004dcd99;
L004dca91:
    this->f828 = -1;
    this->f82c = 0;
    ((int (__stdcall *)(int))this->f40->f14)((int)&g_00577a14);
    ((int (*)(void))((S2 *)*(int *)fn_00527770(0xe9))->f60)();
    ((int (*)(void))((S2 *)*(int *)fn_00527770(0xea))->f60)();
    ((int (*)(void))((S2 *)*(int *)fn_00527770(0xeb))->f60)();
    ((int (*)(void))((S2 *)*(int *)fn_00527770(0xec))->f60)();
    ((int (*)(void))((S2 *)*(int *)fn_00527770(0xed))->f60)();
    ((int (*)(void))((S2 *)*(int *)fn_00527770(0x22c))->f60)();
    ((int (*)(void))((S2 *)*(int *)fn_00527770(0x22e))->f60)();
    ((int (*)(void))((S2 *)*(int *)fn_00527770(0x22f))->f60)();
    ((int (*)(void))((S2 *)*(int *)fn_00527770(0x230))->f60)();
    ((int (*)(void))((S2 *)*(int *)fn_00527770(0x231))->f60)();
    ((int (*)(void))this->f4d8->f60)();
    ((int (*)(void))this->f468->f60)();
    ((int (*)(void))this->f2a8->f60)();
    ((int (*)(void))this->f318->f60)();
    fn_004b68f0((int)this + 0x688);
    goto L004dcdc6;
L004dcbbd:
    if (this->f830 != 6) {
        goto L004dcc11;
    }
L004dcbc6:
    ((int (*)(void))g_005418d8)();
    loc32.f1c = (S8 *)1;
    ((int (__stdcall *)(int))g_005418ec)(((int (*)(void))g_00541ac4)());
    this->f898->vf6(&loc32);
    loc32.f1c = (S8 *)-1;
    ((int (*)(void))g_005418d4)();
L004dcc11:
    SendMessageA(this->f20, 0xb, 0, 0);
    this->fn_004dd6a0();
    this->f828 = -1;
    this->f834 = 0x7b;
    this->fn_004dc7f0();
    ((int (__stdcall *)(int))this->f40->f14)((int)&g_00577a14);
    ((int (*)(void))this->f238->f60)();
    ((int (*)(void))this->f2a8->f60)();
    ((int (*)(void))this->f318->f60)();
    this->fn_004d2e50();
    if ((int)this->f82c != 1) {
        goto L004dcca0;
    }
L004dcc8e:
    KillTimer(this->f20, 4);
    this->f888 = 0;
L004dcca0:
    ShutdownMPlayMgr();
    this->f898 = 0;
    this->f82c = 0;
    this->fn_004d43a0();
    SendMessageA(this->f20, 0xb, (S8 *)1, 0);
    InvalidateRect(this->f20, 0, 0);
    goto L004dcdd9;
L004dccd5:
    this->fn_004dd6a0();
    ShutdownMPlayMgr();
    this->f898 = 0;
    goto L004dcd7b;
L004dcced:
    this->fn_004dd6a0();
    ShutdownMPlayMgr();
    this->f898 = 0;
    KillTimer(this->f20, 4);
    this->f888 = 0;
L004dcd0e:
    this->f828 = -1;
    this->f82c = 0;
    ((int (__stdcall *)(int))this->f40->f14)((int)&g_00577a14);
    ((int (*)(void))this->f238->f60)();
    ((int (*)(void))this->f2a8->f60)();
    ((int (*)(void))this->f318->f60)();
    v4 = this->f20;
    goto L004dcdcc;
L004dcd61:
    ShutdownMPlayMgr();
    this->f898 = 0;
    KillTimer(this->f20, 4);
    this->f888 = 0;
L004dcd7b:
    this->f828 = -1;
    this->f82c = 0;
L004dcd8b:
    ((int (__stdcall *)(int))this->f40->f14)((int)&g_00577a14);
L004dcd99:
    ((int (*)(void))this->f238->f60)();
    ((int (*)(void))this->f2a8->f60)();
    ((int (*)(void))this->f318->f60)();
L004dcdc6:
    v4 = this->f20;
L004dcdcc:
    InvalidateRect(v4, 0, 0);
    this->fn_004d2e50();
L004dcdd9:
    this->f830 = 6;
    return;
}
