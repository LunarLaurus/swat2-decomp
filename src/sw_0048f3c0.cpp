// 0x0048f3c0 OPEN flags=/O2 size=99
// OPEN: DIFFERENT size differs: the object's function "?fn_0048f3c0@S1@@QAEXXZ" is 48 bytes, declared 99; DISTANCE order=22 size=51 slots=0 regs_local=1 regs_eval=0 bytes=32
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int unk4[70]; int f11c; int fn_00442790(void); void fn_0048f3c0(void); };
extern int g_00541bc8;
extern int g_00541be4;
extern int g_0054b700;

void S1::fn_0048f3c0(void)
{
L0048f3c0:
    this->f0 = (int)&g_0054b700;
    if (!this->f11c) {
        goto L0048f404;
    }
L0048f3f5:
    ((int (__stdcall *)(int))g_00541be4)(this->f11c);
    ((int (*)(void))g_00541bc8)();
L0048f404:
    this->fn_00442790();
    return;
}
