// 0x004d2790 OPEN flags=/O2 size=1066
// OPEN: DIFFERENT size differs: the object's function "?fn_004d2790@S3@@QAEXXZ" is 512 bytes, declared 1066; DISTANCE order=180 size=554 slots=0 regs_local=22 regs_eval=0 bytes=334
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int f0; };
struct S2 { int fn_0048ce90(void); };
struct S3 { int f0; int unk4[124]; S5 *f1f4; S4 *f1f8; S6 *f1fc; S7 *f200; S8 *f204; int unk208[420]; int f898; void fn_004d2790(void); };
struct S4 { virtual void vf0(void); virtual int vf1(int); };
struct S5 { virtual void vf0(void); virtual int vf1(int); };
struct S6 { virtual void vf0(void); virtual int vf1(int); };
struct S7 { virtual void vf0(void); virtual int vf1(int); };
struct S8 { virtual void vf0(void); virtual int vf1(int); };
extern int g_00541b14;
extern int g_00541ed0;
extern int g_00546288;
extern int g_0054ed60;
int fn_005275cc(void);
int fn_005275de(void);
int fn_005275f0(void);
int fn_00527824(void);
int fn_00527890(void);
int fn_00527b5a(void);
int __stdcall fn_00528220(int, int, int, int);
extern "C" __declspec(dllimport) int ShutdownMPlayMgr(void);
void fn_00527d5e(void);

void S3::fn_004d2790(void)
{
    S3 *v0;
    S1 *v1;
    S1 *v2;
    S4 *v4;
    S5 *v5;
    S6 *v6;
    S7 *v7;
    S8 *v8;
    S1 *v12;
    int v13;

    v0 = this;
    this->f0 = (int)&g_0054ed60;
    v1 = (S1 *)((int)this + 0x208);
    fn_00527890();
    v2 = (S1 *)((int)this + 0x210);
    fn_00527890();
    fn_00527890();
    fn_00527890();
    fn_00527890();
    v12 = (S1 *)((int)this + 0x89c);
    fn_00527890();
    v4 = this->f1f8;
    if (v4) {
        v4->vf1(1);
        this->f1f8 = 0;
    }
    v5 = this->f1f4;
    if (v5) {
        v5->vf1(1);
        this->f1f4 = 0;
    }
    v6 = this->f1fc;
    if (v6) {
        v6->vf1(1);
        this->f1fc = 0;
    }
    v7 = this->f200;
    if (v7) {
        v7->vf1(1);
        this->f200 = 0;
    }
    v8 = this->f204;
    if (v8) {
        v8->vf1(1);
        this->f204 = 0;
    }
    if (this->f898) {
        ShutdownMPlayMgr();
        this->f898 = 0;
    }
    fn_005275cc();
    v12->f0 = (int)&g_00546288;
    fn_00527890();
    v12->f0 = (int)&g_00541ed0;
    fn_005275de();
    fn_005275de();
    fn_005275de();
    fn_005275de();
    fn_00527b5a();
    fn_00527b5a();
    fn_00527b5a();
    fn_00527b5a();
    fn_00527b5a();
    fn_00527b5a();
    fn_005275f0();
    fn_00528220((int)this + 0x548, 0x40, 5, (int)fn_00527d5e);
    ((S2 *)((int)this + 0x4d8))->fn_0048ce90();
    ((S2 *)((int)this + 0x468))->fn_0048ce90();
    ((S2 *)((int)this + 0x3f8))->fn_0048ce90();
    ((S2 *)((int)this + 0x388))->fn_0048ce90();
    ((S2 *)((int)this + 0x318))->fn_0048ce90();
    ((S2 *)((int)this + 0x2a8))->fn_0048ce90();
    ((S2 *)((int)this + 0x238))->fn_0048ce90();
    v12 = (S1 *)((int)this + 0x228);
    v12->f0 = (int)&g_00546288;
    fn_00527890();
    v12->f0 = (int)&g_00541ed0;
    v12 = (S1 *)((int)this + 0x220);
    v12->f0 = (int)&g_00546288;
    fn_00527890();
    v12->f0 = (int)&g_00541ed0;
    v12 = (S1 *)((int)this + 0x218);
    v12->f0 = (int)&g_00546288;
    fn_00527890();
    v12->f0 = (int)&g_00541ed0;
    v12 = v2;
    v2->f0 = (int)&g_00546288;
    fn_00527890();
    v2->f0 = (int)&g_00541ed0;
    v12 = v1;
    v1->f0 = (int)&g_00546288;
    fn_00527890();
    v1->f0 = (int)&g_00541ed0;
    v13 = g_00541b14;
    ((int (*)(void))v13)();
    ((int (*)(void))v13)();
    ((int (*)(void))v13)();
    ((int (*)(void))v13)();
    ((int (*)(void))v13)();
    ((int (*)(void))v13)();
    ((int (*)(void))v13)();
    ((int (*)(void))v13)();
    ((int (*)(void))v13)();
    ((int (*)(void))v13)();
    ((int (*)(void))v13)();
    ((int (*)(void))v13)();
    ((int (*)(void))v13)();
    ((int (*)(void))v13)();
    ((int (*)(void))v13)();
    ((int (*)(void))v13)();
    ((int (*)(void))v13)();
    ((int (*)(void))v13)();
    fn_00527824();
}
