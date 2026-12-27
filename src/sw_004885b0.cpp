// 0x004885b0 OPEN flags=/O2 size=198
// OPEN: DIFFERENT size differs: the object's function "?fn_004885b0@S3@@QAEXXZ" is 112 bytes, declared 198; DISTANCE order=42 size=86 slots=0 regs_local=2 regs_eval=0 bytes=63
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; };
struct S2 { int fn_00448090(void); };
struct S3 { int f0; void fn_004885b0(void); };
struct S4 { int unk0[49]; int fc4; };
extern int g_00541ed0;
extern int g_00546288;
extern int g_0054a7e0;
S4 *fn_005027a0(void);
int fn_005275de(void);
int fn_00527890(void);
int fn_00527af4(void);

void S3::fn_004885b0(void)
{
    S3 *v0;
    S1 *v1;
    S1 *v2;
    int v3;

L004885b0:
    v0 = this;
    this->f0 = (int)&g_0054a7e0;
    v1 = (S1 *)((int)this + 0x174);
    fn_00527890();
    fn_005027a0()->fc4 = 0;
    v2 = v1;
    v1->f0 = (int)&g_00546288;
    fn_00527890();
    v1->f0 = (int)&g_00541ed0;
    ((S2 *)((int)this + 0x124))->fn_00448090();
    ((S2 *)((int)this + 0xd4))->fn_00448090();
    ((S2 *)((int)this + 0x84))->fn_00448090();
    fn_005275de();
    fn_00527af4();
    return;
}
