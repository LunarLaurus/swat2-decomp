// 0x00442690 OPEN flags=/O2 size=251
// OPEN: DIFFERENT size differs: the object's function "?fn_00442690@S5@@QAEPAU1@H@Z" is 160 bytes, declared 251; DISTANCE order=38 size=91 slots=3 regs_local=4 regs_eval=0 bytes=121
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; };
struct S2 { int f0; };
struct S3 { int f0; };
struct S4 { int f0; };
struct S5 { int f0; int unk4[16]; int f44; int unk48[17]; int f8c; int f90; int f94; int f98; int unk9c[20]; int fec; int ff0; int ff4; int ff8; int ffc; int f100; int f104; int unk108; int unk10c; int unk110; int unk114; int f118; S5 *fn_00442690(int); };
extern int g_00541b7c;
extern int g_00541ea0;
extern int g_00546560;
int fn_005275fc(void);

S5 *S5::fn_00442690(int p1)
{
    ((int (__stdcall *)(int))g_00541b7c)(p1);
    this->f90 = 0;
    this->f94 = 0;
    this->f98 = 0;
    fn_005275fc();
    ((S1 *)((int)this + 0x9c))->f0 = (int)&g_00541ea0;
    fn_005275fc();
    ((S2 *)((int)this + 0xb0))->f0 = (int)&g_00541ea0;
    fn_005275fc();
    ((S3 *)((int)this + 0xc4))->f0 = (int)&g_00541ea0;
    fn_005275fc();
    ((S4 *)((int)this + 0xd8))->f0 = (int)&g_00541ea0;
    this->ff4 = 0;
    this->f44 = 0;
    this->f8c = 0;
    this->f100 = 0;
    this->f104 = 0;
    this->ffc = 0;
    this->fec = 0;
    this->ff0 = 0;
    this->ff8 = 0;
    this->f0 = (int)&g_00546560;
    this->f118 = 1;
    return this;
}
