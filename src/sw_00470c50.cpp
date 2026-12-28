// 0x00470c50 OPEN flags=/O2 size=241
// OPEN: DIFFERENT size differs: the object's function "?fn_00470c50@S3@@QAEXXZ" is 128 bytes, declared 241; DISTANCE order=41 size=113 slots=0 regs_local=4 regs_eval=0 bytes=68
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { int fn_00448090(void); };
struct S3 { int f0; void fn_00470c50(void); int fn_00504a70(void); };
extern int g_00541ed0;
extern int g_00546288;
extern int g_005492b0;
int fn_005275f0(void);
int fn_00527890(void);

void S3::fn_00470c50(void)
{
    S1 *v2;
    int v3;
    unsigned char v0;
    S1 *v1;

    v0 = (int)this;
    this->f0 = (int)&g_005492b0;
    v1 = (S1 *)(0 + 0x9c);
    v2 = (S1 *)((int)this + 0x94);
    fn_00527890();
    fn_00527890();
    ((S2 *)(0x194 + (int)this))->fn_00448090();
    ((S2 *)(0x144 + (int)this))->fn_00448090();
    ((S2 *)(v0 + 0xf4))->fn_00448090();
    v1->f0 = (int)&g_00546288;
    ((S2 *)(v0 + 0xa4))->fn_00448090();
    v1->f0 = (int)&g_00541ed0;
    fn_00527890();
    v1->f0 = v3;
    v1->f0 = (int)&g_00541ed0;
    fn_005275f0();
    fn_00527890();
    this->fn_00504a70();
}
