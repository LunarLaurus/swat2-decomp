// 0x00491bf0 OPEN flags=/O2 size=156
// OPEN: DIFFERENT size differs: the object's function "?fn_00491bf0@S4@@QAEPAU1@H@Z" is 96 bytes, declared 156; DISTANCE order=33 size=60 slots=0 regs_local=2 regs_eval=1 bytes=57
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int fn_00448000(void); };
struct S2 { int f0; };
struct S3 { int f0; };
struct S4 { int f0; int unk4[80]; int f144; int f148; S4 *fn_00491bf0(int); int fn_005049a0(int, int); };
extern int g_00546548;
extern int g_0054bab0;
extern int g_0054bd78;
int fn_0052782a(void);

S4 *S4::fn_00491bf0(int p1)
{
    this->fn_005049a0(0x267, p1);
    ((S1 *)((int)this + 0x74))->fn_00448000();
    fn_0052782a();
    ((S2 *)((int)this + 0xc4))->f0 = (int)&g_0054bab0;
    fn_0052782a();
    ((S3 *)((int)this + 0x104))->f0 = (int)&g_0054bab0;
    this->f148 = 0;
    this->f144 = (int)&g_00546548;
    this->f0 = (int)&g_0054bd78;
    return this;
}
