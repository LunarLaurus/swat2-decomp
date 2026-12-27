// 0x0048f280 OPEN flags=/O2 size=265
// OPEN: DIFFERENT size differs: the object's function "?fn_0048f280@S1@@QAEXHH@Z" is 256 bytes, declared 265; DISTANCE order=38 size=9 slots=0 regs_local=4 regs_eval=7 bytes=187
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[73]; int f124; int unk128; int unk12c; int unk130; int unk134; int unk138; int unk13c; S2 *f140; void fn_0048f280(int, int); };
struct S2 { int f0; int f4; };
extern int g_00541be4;
extern int g_00541be8;
extern int g_00541bec;
extern int g_005861c4;
extern int g_005d2608[];
extern "C" __declspec(dllimport) int rand(void);

void S1::fn_0048f280(int p1, int p2)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;

    if (p1) {
        v0 = g_00541be4;
        ((int (__stdcall *)(int, int, int))v0)(p1, 0, 0);
        v1 = g_00541be8;
        this->f140->f0 = ((int (*)(void))v1)();
        if (!p2) {
            this->f140->f4 = 0;
            this->f124 = this->f140->f0;
            ((int (__stdcall *)(int))g_00541bec)(p1);
            return;
        }
        ((int (__stdcall *)(int, int, int))v0)(p2, 0, 0);
        this->f140->f4 = ((int (*)(void))v1)();
        this->f124 = this->f140->f0;
        ((int (__stdcall *)(int))g_00541bec)(p1);
        return;
    }
    v2 = rand();
    v3 = g_00541be4;
    ((int (__stdcall *)(int, int, int))v3)(g_005d2608[v2 % 0xf], 0, 0);
    v4 = g_00541be8;
    this->f140->f0 = ((int (*)(void))v4)();
    ((int (__stdcall *)(int, int, int))v3)((int)&g_005861c4, 0, 0);
    this->f140->f4 = ((int (*)(void))v4)();
    this->f124 = this->f140->f0;
    ((int (__stdcall *)(int))g_00541bec)(g_005d2608[v2 % 0xf]);
}
