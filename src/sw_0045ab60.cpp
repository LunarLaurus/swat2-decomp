// 0x0045ab60 OPEN flags=/O2 size=355
// OPEN: DIFFERENT size differs: the object's function "?fn_0045ab60@S4@@QAEHXZ" is 208 bytes, declared 355; DISTANCE order=55 size=147 slots=0 regs_local=5 regs_eval=0 bytes=132
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; };
struct S2 { int fn_0051a360(void); };
struct S3 { int fn_0047fff0(void); };
struct S4 { int f0; int unk4[28]; S5 *f74; int unk78[137]; int f29c; int f2a0; int unk2a4; int unk2a8; int unk2ac; int f2b0; int f2b4; int fn_0045ab60(void); };
struct S5 { virtual void vf0(void); virtual int vf1(int); };
extern int g_00541b14;
extern int g_00541ed0;
extern int g_00546288;
extern int g_00547cf8;
int fn_005273d0(int);
int fn_005275cc(void);
int fn_005275de(void);
int fn_00527890(void);
int fn_00527b96(void);
int __stdcall fn_00527ba2(int, int);

int S4::fn_0045ab60(void)
{
    S4 *v0;
    int v1;
    int v3;
    int v5;
    int v6;
    S5 *v9;
    S1 *v10;
    int v12;

    v0 = this;
    this->f0 = (int)&g_00547cf8;
    v1 = this->f2a0;
    v3 = v1 - 1;
    while (v3 >= 0) {
        fn_005273d0(((int *)this->f29c)[v3]);
        v3 = v3 - 1;
    }
    fn_00527ba2(0, -1);
    v5 = this->f2b4;
    v6 = v5 - 1;
    for (; v6 >= 0; v6 = v6 - 1) {
        fn_005273d0(((int *)this->f2b0)[v6]);
    }
    fn_00527ba2(0, -1);
    v9 = this->f74;
    if (!v9) {
        goto L0045abfc;
    }
    v9->vf1(1);
L0045abfc:
    v10 = (S1 *)((int)this + 0x2e8);
    fn_00527890();
    v10->f0 = (int)&g_00546288;
    fn_00527890();
    v10->f0 = (int)&g_00541ed0;
    fn_005275cc();
    fn_005275cc();
    ((S2 *)((int)this + 0x1ec))->fn_0051a360();
    ((S2 *)((int)this + 0x140))->fn_0051a360();
    ((S3 *)((int)this + 0x84))->fn_0047fff0();
    fn_005275de();
    v12 = g_00541b14;
    ((int (*)(void))v12)();
    ((int (*)(void))v12)();
    ((int (*)(void))v12)();
    return fn_00527b96();
}
