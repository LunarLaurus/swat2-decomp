// 0x0045dfd0 OPEN flags=/O2 size=485
// OPEN: DIFFERENT size differs: the object's function "?fn_0045dfd0@S6@@QAEHXZ" is 272 bytes, declared 485; DISTANCE order=93 size=213 slots=0 regs_local=3 regs_eval=0 bytes=131
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int f0; int fn_0044da50(void); };
struct S2 { int f0; int fn_0043f550(void); };
struct S3 { int fn_00442440(void); };
struct S4 { int fn_0043f5c0(void); };
struct S5 { int fn_00449610(void); };
struct S6 { int f0; int unk4[18]; int f4c; int fn_0045dfd0(void); };
extern int g_00541b14;
extern int g_00541ed0;
extern int g_00546270;
extern int g_00546288;
extern int g_00546548;
extern int g_00546d38;
extern int g_00547778;
extern int g_00547f50;
extern int g_00548060;
extern int g_00548068;
int fn_005275de(void);
int fn_00527824(void);
int fn_00527890(void);
int fn_00527a1c(void);
int fn_00527b96(void);

int S6::fn_0045dfd0(void)
{
    S6 *v0;
    S2 *v3;
    S2 *v5;
    S2 *v6;
    S2 *v7;
    S1 *v10;

    v0 = this;
    this->f0 = (int)&g_00547f50;
    v10 = (S1 *)((int)this + 0x1f4);
    v10->f0 = (int)&g_00548068;
    v3 = (S2 *)((int)v10 + 0xb8);
    v3->f0 = (int)&g_00546d38;
    v3->fn_0043f550();
    fn_00527a1c();
    v10->fn_0044da50();
    v10 = (S1 *)((int)this + 0x14c);
    v10->f0 = (int)&g_00547778;
    v5 = (S2 *)((int)v10 + 0x94);
    v5->f0 = (int)&g_00546548;
    v5->fn_0043f550();
    v6 = (S2 *)((int)v10 + 0x8c);
    v6->f0 = (int)&g_00546270;
    v6->fn_0043f550();
    fn_00527a1c();
    v7 = (S2 *)((int)v10 + 0x54);
    v7->f0 = (int)&g_00546d38;
    v7->fn_0043f550();
    fn_00527824();
    v10 = (S1 *)((int)this + 0xa4);
    v10->f0 = (int)&g_00547778;
    ((S3 *)((int)v10 + 0x94))->fn_00442440();
    ((S4 *)((int)v10 + 0x8c))->fn_0043f5c0();
    fn_00527a1c();
    ((S5 *)((int)v10 + 0x54))->fn_00449610();
    fn_00527824();
    fn_005275de();
    fn_005275de();
    fn_005275de();
    fn_005275de();
    v10 = (S1 *)((int)this + 0x88);
    v10->f0 = (int)&g_00546288;
    fn_00527890();
    v10->f0 = (int)&g_00541ed0;
    v10 = (S1 *)((int)this + 0x80);
    v10->f0 = (int)&g_00546288;
    fn_00527890();
    v10->f0 = (int)&g_00541ed0;
    ((int (*)(void))g_00541b14)();
    this->f4c = (int)&g_00548060;
    return fn_00527b96();
}
