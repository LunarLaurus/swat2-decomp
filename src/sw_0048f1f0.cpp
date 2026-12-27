// 0x0048f1f0 OPEN flags=/O2 size=131
// OPEN: DIFFERENT size differs: the object's function "?fn_0048f1f0@S1@@QAEHXZ" is 80 bytes, declared 131; DISTANCE order=18 size=51 slots=0 regs_local=3 regs_eval=1 bytes=61
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int unk4[79]; int f140; int fn_0048f1f0(void); int fn_00525350(void); };
extern int g_00541bc8;
extern int g_00541be4;
extern int g_0054b900;

int S1::fn_0048f1f0(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;

L0048f1f0:
    this->f0 = (int)&g_0054b900;
    v0 = g_00541bc8;
    v1 = g_00541be4;
    v2 = 0;
L0048f228:
    v3 = this->f140;
    v4 = *(int *)(v3 + v2);
    if (!v4) {
        goto L0048f249;
    }
L0048f235:
    ((int (__stdcall *)(int))v1)(v4);
    ((int (*)(void))v0)();
    *(int *)(this->f140 + v2) = 0;
L0048f249:
    v2 += 4;
    if (v2 < 8) {
        goto L0048f228;
    }
L0048f251:
    return this->fn_00525350();
}
