// 0x00448000 OPEN flags=/O2 size=109
// OPEN: DIFFERENT size differs: the object's function "?fn_00448000@S2@@QAEPAU1@XZ" is 64 bytes, declared 109; DISTANCE order=29 size=45 slots=0 regs_local=2 regs_eval=0 bytes=41
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; };
struct S2 { int f0; int unk4[18]; int f4c; S2 *fn_00448000(void); };
extern int g_00546270;
extern int g_00546a90;
int fn_0052782a(void);
int __stdcall fn_005278a2(int);
extern "C" __declspec(dllimport) int __stdcall CreateSolidBrush(int);

S2 *S2::fn_00448000(void)
{
L00448000:
    fn_0052782a();
    ((S1 *)((int)this + 0x40))->f4 = 0;
    ((S1 *)((int)this + 0x40))->f0 = (int)&g_00546270;
    this->f0 = (int)&g_00546a90;
    this->f4c = 0x2a8a0a0;
    fn_005278a2(CreateSolidBrush(0x2a8a0a0));
    return this;
}
