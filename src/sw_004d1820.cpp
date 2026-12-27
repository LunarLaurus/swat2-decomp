// 0x004d1820 OPEN flags=/O2 size=437
// OPEN: DIFFERENT size differs: the object's function "?fn_004d1820@S3@@QAEHXZ" is 256 bytes, declared 437; DISTANCE order=103 size=181 slots=0 regs_local=7 regs_eval=0 bytes=187
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int f0; };
struct S2 { int f0; };
struct S3 { int f0; int unk4[64]; S4 *f104; S5 *f108; S6 *f10c; S7 *f110; int fn_004d1820(void); };
struct S4 { virtual void vf0(void); virtual int vf1(int); };
struct S5 { virtual void vf0(void); virtual int vf1(int); };
struct S6 { virtual void vf0(void); virtual int vf1(int); };
struct S7 { virtual void vf0(void); virtual int vf1(int); };
extern int g_00541ed0;
extern int g_00546288;
extern int g_0054e740;
int fn_00527890(void);
int fn_005279f2(void);
int fn_00527b96(void);

int S3::fn_004d1820(void)
{
    S3 *v0;
    S1 *v1;
    S2 *v2;

    v0 = this;
    this->f0 = (int)&g_0054e740;
    if (this->f104) {
        this->f104->vf1(1);
    }
    if (this->f108) {
        this->f108->vf1(1);
    }
    if (this->f10c) {
        this->f10c->vf1(1);
    }
    if (this->f110) {
        this->f110->vf1(1);
    }
    v1 = (S1 *)((int)this + 0xa4);
    v2 = (S2 *)((int)(S1 *)((int)this + 0xa4) + 0x58);
    ((S2 *)((int)(S1 *)((int)this + 0xa4) + 0x58))->f0 = (int)&g_00546288;
    fn_00527890();
    ((S2 *)((int)(S1 *)((int)this + 0xa4) + 0x58))->f0 = (int)&g_00541ed0;
    v2 = (S2 *)((int)(S1 *)((int)this + 0xa4) + 0x50);
    ((S2 *)((int)(S1 *)((int)this + 0xa4) + 0x50))->f0 = (int)&g_00546288;
    fn_00527890();
    ((S2 *)((int)(S1 *)((int)this + 0xa4) + 0x50))->f0 = (int)&g_00541ed0;
    v2 = (S2 *)((int)(S1 *)((int)this + 0xa4) + 0x48);
    ((S2 *)((int)(S1 *)((int)this + 0xa4) + 0x48))->f0 = (int)&g_00546288;
    fn_00527890();
    ((S2 *)((int)(S1 *)((int)this + 0xa4) + 0x48))->f0 = (int)&g_00541ed0;
    v2 = (S2 *)((int)(S1 *)((int)this + 0xa4) + 0x40);
    ((S2 *)((int)(S1 *)((int)this + 0xa4) + 0x40))->f0 = (int)&g_00546288;
    fn_00527890();
    ((S2 *)((int)(S1 *)((int)this + 0xa4) + 0x40))->f0 = (int)&g_00541ed0;
    fn_005279f2();
    v2 = (S2 *)((int)this + 0x44);
    v1 = (S1 *)((int)(S2 *)((int)this + 0x44) + 0x58);
    ((S1 *)((int)(S2 *)((int)this + 0x44) + 0x58))->f0 = (int)&g_00546288;
    fn_00527890();
    ((S1 *)((int)(S2 *)((int)this + 0x44) + 0x58))->f0 = (int)&g_00541ed0;
    v1 = (S1 *)((int)(S2 *)((int)this + 0x44) + 0x50);
    ((S1 *)((int)(S2 *)((int)this + 0x44) + 0x50))->f0 = (int)&g_00546288;
    fn_00527890();
    ((S1 *)((int)(S2 *)((int)this + 0x44) + 0x50))->f0 = (int)&g_00541ed0;
    v1 = (S1 *)((int)(S2 *)((int)this + 0x44) + 0x48);
    ((S1 *)((int)(S2 *)((int)this + 0x44) + 0x48))->f0 = (int)&g_00546288;
    fn_00527890();
    ((S1 *)((int)(S2 *)((int)this + 0x44) + 0x48))->f0 = (int)&g_00541ed0;
    v1 = (S1 *)((int)(S2 *)((int)this + 0x44) + 0x40);
    ((S1 *)((int)(S2 *)((int)this + 0x44) + 0x40))->f0 = (int)&g_00546288;
    fn_00527890();
    ((S1 *)((int)(S2 *)((int)this + 0x44) + 0x40))->f0 = (int)&g_00541ed0;
    fn_005279f2();
    return fn_00527b96();
}
