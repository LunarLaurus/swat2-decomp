// 0x0048f530 OPEN flags=/O2 size=99
// OPEN: DIFFERENT size differs: the object's function "?fn_0048f530@S1@@QAEHXZ" is 48 bytes, declared 99; DISTANCE order=22 size=51 slots=0 regs_local=1 regs_eval=0 bytes=32
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int unk4[70]; int f11c; int fn_00442790(void); int fn_0048f530(void); };
extern int g_00541bc8;
extern int g_00541be4;
extern int g_0054b760;

int S1::fn_0048f530(void)
{
L0048f530:
    this->f0 = (int)&g_0054b760;
    if (!this->f11c) {
        goto L0048f574;
    }
L0048f565:
    ((int (__stdcall *)(int))g_00541be4)(this->f11c);
    ((int (*)(void))g_00541bc8)();
L0048f574:
    return this->fn_00442790();
}
