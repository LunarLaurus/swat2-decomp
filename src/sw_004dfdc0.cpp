// 0x004dfdc0 OPEN flags=/O2 size=671
// OPEN: DIFFERENT size differs: the object's function "?fn_004dfdc0@S3@@QAEXXZ" is 608 bytes, declared 671; DISTANCE order=177 size=63 slots=0 regs_local=7 regs_eval=1 bytes=416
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
struct S1 { int unk0[53]; int fd4; };
struct S2 { int fn_00406ce0(void); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[514]; int f82c; int unk830[21]; int f884; S4 *f888; short unk88c; unsigned char f88e; char unk88f; int unk890; int unk894; S4 *f898; int fn_004dc8f0(void); void fn_004dfdc0(void); int fn_004e32d0(int); int fn_004e34b0(S4 *); int fn_004e3c50(void); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual int vf17(S6 *); };
struct S5 { int f0; };
struct S6 { int f0; };
struct S7 { int unk0[28]; S3 *f70; int f74; int unk78; S4 *f7c; int fn_0047d090(S3 *); int fn_00504a70(void); };
struct S8 { S9 *f0; };
struct S9 { int unk0[31]; int f7c; };
extern int g_0057acc8;
extern int g_005d2090;
extern S4 *g_005d25d0;
int fn_005275de(void);
int fn_00527674(void);
int __stdcall fn_00527770(int, S4 *);
int fn_00527776(void);
int fn_005278c0(void);
int __stdcall fn_005278c0(S4 *);
S8 *fn_00527a64(void);
int __stdcall fn_00527b30(int);
extern "C" __declspec(dllimport) S4 *GetMPlayObject(void);
extern "C" __declspec(dllimport) int InitMPlayMgr(int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S4 *, int);
extern "C" __declspec(dllimport) int IsDPlayTCPAvailable(void);
extern "C" __declspec(dllimport) int __stdcall KillTimer(int, int);
extern "C" __declspec(dllimport) int __stdcall SetTimer(int, int, int, S4 *);
extern "C" __declspec(dllimport) int ShutdownMPlayMgr(void);

void S3::fn_004dfdc0(void)
{
    S4 *v0;
    int v1;
    S1 *v2;
    S6 loc132;
    S7 loc128;

    this->fn_004e32d0((int)&g_0057acc8);
    if (!IsDPlayTCPAvailable()) {
        goto L004dfe8b;
    }
    (&loc128)->fn_0047d090(this);
    loc128.f7c = 0;
    loc128.f70 = this;
    if (fn_00527674() != 2) {
        goto L004dfe77;
    }
    this->f888 = 0;
    this->f88e = 0;
    fn_005278c0((S4 *)1);
    fn_005278c0((S4 *)1);
    this->fn_004e34b0(0);
    fn_00527770(0x77, (S4 *)1);
    fn_005278c0();
    loc128.f7c = (S4 *)-1;
    (&loc128)->fn_00504a70();
    goto L004e0044;
L004dfe77:
    loc128.f7c = (S4 *)-1;
    (&loc128)->fn_00504a70();
L004dfe8b:
    if (this->f82c != 3) {
        goto L004dfea0;
    }
    this->fn_004e3c50();
    goto L004e0044;
L004dfea0:
    this->f88e = 1;
    fn_005278c0(0);
    fn_005278c0(0);
    fn_00527770(0x77, 0);
    fn_005278c0();
    InitMPlayMgr(1);
    v0 = GetMPlayObject();
    this->f898 = v0;
    if (!v0->vf17(&loc132)) {
        goto L004dff23;
    }
    KillTimer(this->f20, 4);
    SetTimer(this->f20, 4, 0x1f4, 0);
    goto L004e0046;
L004dff23:
    v1 = loc132.f0;
    this->f888 = 0;
    if (v1 != 1) {
        goto L004dff84;
    }
    this->f884 = v1;
    this->fn_004e34b0(0);
    if (fn_00527a64()) {
        v2 = ((S1 * (*)(void))fn_00527a64()->f0->f7c)();
    } else {
        v2 = 0;
    }
    v2->fd4 = 1;
    ShutdownMPlayMgr();
    this->f898 = 0;
    ((S2 *)&g_005d2090)->fn_00406ce0();
    g_005d25d0 = 0;
    goto L004e0044;
L004dff84:
    if (v1 != 0) {
        goto L004dfff4;
    }
    KillTimer(this->f20, 4);
    fn_00527776();
    loc128.f7c = (S4 *)1;
    fn_00527b30(0xf13d);
    this->fn_004e34b0(0);
    this->fn_004dc8f0();
    ShutdownMPlayMgr();
    this->f898 = 0;
    InvalidateRect(this->f20, 0, 1);
    loc128.f7c = (S4 *)-1;
    fn_005275de();
    goto L004e0044;
L004dfff4:
    this->f88e = 0;
    this->f888 = 0;
    fn_005278c0((S4 *)1);
    fn_005278c0((S4 *)1);
    fn_00527770(0x77, (S4 *)1);
    fn_005278c0();
    ShutdownMPlayMgr();
    this->f898 = 0;
    KillTimer(this->f20, 4);
    this->fn_004e34b0(0);
L004e0044:
L004e0046:
    ;
}
