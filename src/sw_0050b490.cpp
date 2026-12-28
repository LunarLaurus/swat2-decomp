// 0x0050b490 MATCH flags=/O2 size=50
typedef struct S1 S1;
class CGame;
class __declspec(dllimport) CGame { public: long GetIterations(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[36]; int f90; int fn_00442a70(void); int fn_0052760e(int); };
extern int g_00576150;
extern int g_005d2fa0;

void __stdcall fn_0050b490(S1 *p1)
{
    if (p1->fn_0052760e((int)&g_00576150)) {
        p1->fn_00442a70();
        p1->f90 = ((class CGame *)g_005d2fa0)->GetIterations();
    }
}
