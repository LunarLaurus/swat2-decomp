// 0x00419870 OPEN flags=/O2 size=140
// OPEN: DIFFERENT size differs: the object's function "?fn_00419870@S2@@QAEXHHPAUS3@@H@Z" is 96 bytes, declared 140; DISTANCE order=31 size=44 slots=0 regs_local=1 regs_eval=4 bytes=76
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; };
struct S2 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; int f28; int f2c; int f30; void fn_00419870(int, int, S3 *, int); int fn_0043eda0(int); };
struct S3 { int f0; int f4; };
struct S4 { int fn_0051ace0(S1 *, int); };
extern int g_00543080;
extern int g_00543088;
extern S4 *g_005d313c;

void S2::fn_00419870(int p1, int p2, S3 *p3, int p4)
{
L00419870:
    this->fn_0043eda0(p1);
    this->f20 = p2;
    this->f1c = p4;
    this->f24 = p3->f0;
    this->f28 = p3->f4;
    this->f30 = 0;
    this->f0 = (int)&g_00543088;
    ((S1 *)((int)this + 4))->f0 = (int)&g_00543080;
    this->f2c = g_005d313c->fn_0051ace0(this != 0 ? (S1 *)((int)this + 4) : 0, 0x1388);
    return;
}
