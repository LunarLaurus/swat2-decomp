// 0x0044dc40 OPEN flags=/O2 size=459
// OPEN: DIFFERENT size differs: the object's function "?fn_0044dc40@S7@@QAEHXZ" is 240 bytes, declared 459; DISTANCE order=107 size=219 slots=0 regs_local=3 regs_eval=1 bytes=149
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int fn_0051b7e0(void); };
struct S2 { int f0; int fn_0044da50(void); };
struct S3 { int f0; };
struct S4 { int f0; int fn_0043f550(void); };
struct S5 { int fn_0043f5c0(void); };
struct S6 { int fn_00449610(void); };
struct S7 { int f0; int fn_0044dc40(void); int fn_00504a70(void); };
extern int g_00541b14;
extern int g_00541ed0;
extern int g_00546288;
extern int g_00546548;
extern int g_005476a0;
extern int g_00547778;
extern int g_00547858;
int fn_00527824(void);
int fn_00527890(void);
int fn_00527a1c(void);

int S7::fn_0044dc40(void)
{
    S7 *v0;
    S2 *v1;
    S4 *v4;
    int v8;
    S3 *v9;

    v0 = this;
    this->f0 = (int)&g_005476a0;
    ((S1 *)((int)this + 0x2a0))->fn_0051b7e0();
    v1 = (S2 *)((int)this + 0x1e0);
    v1->f0 = (int)&g_00547858;
    v1->fn_0044da50();
    v9 = (S3 *)((int)this + 0x138);
    v9->f0 = (int)&g_00547778;
    v4 = (S4 *)((int)v9 + 0x94);
    v4->f0 = (int)&g_00546548;
    v4->fn_0043f550();
    ((S5 *)((int)v9 + 0x8c))->fn_0043f5c0();
    fn_00527a1c();
    ((S6 *)((int)v9 + 0x54))->fn_00449610();
    fn_00527824();
    v9 = (S3 *)((int)this + 0x110);
    v9->f0 = (int)&g_00546288;
    fn_00527890();
    v9->f0 = (int)&g_00541ed0;
    v9 = (S3 *)((int)this + 0x108);
    v9->f0 = (int)&g_00546288;
    fn_00527890();
    v9->f0 = (int)&g_00541ed0;
    v9 = (S3 *)((int)this + 0x100);
    v9->f0 = (int)&g_00546288;
    fn_00527890();
    v9->f0 = (int)&g_00541ed0;
    v8 = g_00541b14;
    ((int (*)(void))v8)();
    ((int (*)(void))v8)();
    ((int (*)(void))v8)();
    ((int (*)(void))v8)();
    v9 = (S3 *)((int)this + 0x80);
    v9->f0 = (int)&g_00546288;
    fn_00527890();
    v9->f0 = (int)&g_00541ed0;
    v9 = (S3 *)((int)this + 0x78);
    v9->f0 = (int)&g_00546288;
    fn_00527890();
    v9->f0 = (int)&g_00541ed0;
    v9 = (S3 *)((int)this + 0x70);
    v9->f0 = (int)&g_00546288;
    fn_00527890();
    v9->f0 = (int)&g_00541ed0;
    return this->fn_00504a70();
}
