// 0x00451d70 OPEN flags=/O2 size=168
// OPEN: DIFFERENT size differs: the object's function "?fn_00451d70@S3@@QAEXH@Z" is 96 bytes, declared 168; DISTANCE order=27 size=72 slots=0 regs_local=2 regs_eval=1 bytes=59
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { int fn_00448000(void); };
struct S3 { int f0; int unk4[83]; int f150; int f154; int f158; int f15c; void fn_00451d70(int); int fn_005049a0(int, int); };
extern int g_00546270;
extern int g_00546548;
extern int g_00547938;
extern int g_00547a10;
int fn_0052782a(void);

void S3::fn_00451d70(int p1)
{
    this->fn_005049a0(0x1c2, p1);
    fn_0052782a();
    ((S1 *)((int)this + 0x70))->f0 = (int)&g_00547a10;
    ((S2 *)((int)this + 0xb0))->fn_00448000();
    ((S2 *)((int)this + 0x100))->fn_00448000();
    this->f154 = 0;
    this->f150 = (int)&g_00546548;
    this->f15c = 0;
    this->f158 = (int)&g_00546270;
    this->f0 = (int)&g_00547938;
}
