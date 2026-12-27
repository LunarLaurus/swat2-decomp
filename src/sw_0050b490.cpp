// 0x0050b490 OPEN flags=/O2 size=50
// OPEN: DIFFERENT size differs: the object's function "?fn_0050b490@@YGHPAUS1@@@Z" is 48 bytes, declared 50; DISTANCE order=5 size=2 slots=0 regs_local=0 regs_eval=0 bytes=27
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
class CGame;
class __declspec(dllimport) CGame { public: long GetIterations(void); };
struct S1 { int unk0[36]; int f90; int fn_00442a70(void); };
extern int g_00576150;
extern int g_005d2fa0;
int __stdcall fn_0052760e(int);

int __stdcall fn_0050b490(S1 *p1)
{
    int v0;

    v0 = fn_0052760e((int)&g_00576150);
    if (!v0) {
    } else {
        p1->fn_00442a70();
        v0 = (int)((class CGame *)g_005d2fa0)->GetIterations();
        p1->f90 = v0;
    }
    return v0;
}
