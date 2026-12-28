// 0x00442580 OPEN flags=/O2 size=238
// OPEN: DIFFERENT size differs: the object's function "?fn_00442580@S5@@QAEPAU1@XZ" is 160 bytes, declared 238; DISTANCE order=42 size=78 slots=3 regs_local=8 regs_eval=1 bytes=113
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; };
struct S2 { int f0; };
struct S3 { int f0; };
struct S4 { int f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int f0; int unk4[16]; int f44; int unk48[18]; int f90; int f94; int f98; int unk9c[20]; unsigned int fec; int ff0; int ff4; int ff8; int ffc; int f100; int f104; int unk108; int unk10c; int unk110; int unk114; int f118; S5 *fn_00442580(void); };
extern int g_00541b08;
extern int g_00541ea0;
extern int g_00546560;
short fn_005275fc(void);

S5 *S5::fn_00442580(void)
{
    int v6;
    int v3;
    int v2;
    int v0;

    ((int (*)(void))g_00541b08)();
    this->f90 = 0;
    this->f94 = v3 = 0;
    this->f98 = v0;
    fn_005275fc();
    ((S1 *)v0)->f0 = (int)&g_00541ea0;
    fn_005275fc();
    v6 = (int)(0x9c + (int)this);
    ((S2 *)((unsigned char)this + 0xb0))->f0 = (int)&g_00541ea0;
    fn_005275fc();
    fn_005275fc();
    v2 = (int)0xd8;
    ((S4 *)((int)this + v3))->f0 = (int)&g_00541ea0;
    this->ff4 = v3;
    this->f44 = v3;
    this->f100 = v3;
    this->f104 = v3;
    this->ffc = v3;
    this->fec = v3;
    this->ff0 = v3;
    this->ff8 = (int)this + 0x9c;
    this->f0 = (int)&g_00546560;
    return this;
}
