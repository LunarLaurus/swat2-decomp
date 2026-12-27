// 0x004b3de0 OPEN flags=/O2 size=385
// OPEN: DIFFERENT size differs: the object's function "?fn_004b3de0@S8@@QAEPAU1@H@Z" is 240 bytes, declared 385; DISTANCE order=51 size=145 slots=0 regs_local=3 regs_eval=0 bytes=150
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int fn_0048ce30(void); };
struct S2 { int f0; };
struct S3 { int f0; };
struct S4 { int f0; };
struct S5 { int f0; };
struct S6 { int f0; };
struct S7 { int fn_00448000(void); };
struct S8 { int f0; int unk4[27]; int f70; int f74; int f78; int f7c; int f80; int f84; int f88; int f8c; int f90; int f94; int f98; int f9c; int unka0[61]; int f194; S8 *fn_004b3de0(int); int fn_005049a0(int, int); };
extern int g_00546548;
extern int g_00547a10;
extern int g_0054d650;
extern int g_0054d728;
int fn_005275fc(void);
int fn_0052782a(void);
extern "C" __declspec(dllimport) int __stdcall CreateSolidBrush(int);

S8 *S8::fn_004b3de0(int p1)
{
    this->fn_005049a0(0x22a, p1);
    this->f70 = 0;
    this->f74 = 0;
    this->f78 = 0;
    this->f80 = 0;
    this->f7c = (int)&g_0054d728;
    this->f88 = 0;
    this->f84 = (int)&g_00546548;
    this->f90 = 0;
    this->f8c = (int)&g_00546548;
    this->f98 = 0;
    this->f94 = (int)&g_00546548;
    ((S1 *)((int)this + 0xa0))->fn_0048ce30();
    ((S1 *)((int)this + 0x110))->fn_0048ce30();
    fn_005275fc();
    this->f194 = 0;
    fn_0052782a();
    ((S2 *)((int)this + 0x198))->f0 = (int)&g_00547a10;
    fn_0052782a();
    ((S3 *)((int)this + 0x1d8))->f0 = (int)&g_00547a10;
    fn_0052782a();
    ((S4 *)((int)this + 0x218))->f0 = (int)&g_00547a10;
    fn_0052782a();
    ((S5 *)((int)this + 0x258))->f0 = (int)&g_00547a10;
    fn_0052782a();
    ((S6 *)((int)this + 0x298))->f0 = (int)&g_00547a10;
    ((S7 *)((int)this + 0x2d8))->fn_00448000();
    ((S7 *)((int)this + 0x328))->fn_00448000();
    ((S7 *)((int)this + 0x378))->fn_00448000();
    this->f0 = (int)&g_0054d650;
    this->f9c = CreateSolidBrush(0x2000000);
    return this;
}
