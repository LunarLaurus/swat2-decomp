// 0x0045aa20 OPEN flags=/O2 size=284
// OPEN: DIFFERENT size differs: the object's function "?fn_0045aa20@S3@@QAEPAU1@XZ" is 176 bytes, declared 284; DISTANCE order=36 size=108 slots=0 regs_local=18 regs_eval=0 bytes=129
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_0047ff10(void); };
struct S2 { int fn_0051a2a0(void); };
struct S3 { int f0; int unk4[28]; int f74; int unk78[146]; int f2c0; int f2c4; int f2c8; int f2cc; int f2d0; int f2d4; int f2d8; int f2dc; int f2e0; int f2e4; int f2e8; int f2ec; int unk2f0[32]; int f370; S3 *fn_0045aa20(void); };
extern int g_00541b18;
extern int g_00546548;
extern int g_00547cf8;
int fn_005275d2(void);
int fn_00527776(void);
int fn_00527b9c(void);

S3 *S3::fn_0045aa20(void)
{
    int v0;

    fn_00527b9c();
    v0 = g_00541b18;
    ((int (*)(void))v0)();
    ((int (*)(void))v0)();
    ((int (*)(void))v0)();
    fn_00527776();
    ((S1 *)((int)this + 0x84))->fn_0047ff10();
    ((S2 *)((int)this + 0x140))->fn_0051a2a0();
    ((S2 *)((int)this + 0x1ec))->fn_0051a2a0();
    fn_005275d2();
    fn_005275d2();
    this->f2ec = 0;
    this->f2e8 = (int)&g_00546548;
    this->f2c0 = 0;
    this->f2c4 = 0;
    this->f2e0 = 0;
    this->f2cc = 0;
    this->f2dc = 0;
    this->f2d8 = 0;
    this->f2d4 = 0;
    this->f2d0 = 0;
    this->f74 = 0;
    this->f370 = 0;
    this->f2e4 = 0;
    this->f0 = (int)&g_00547cf8;
    this->f2c8 = -1;
    return this;
}
