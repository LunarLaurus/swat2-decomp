// 0x00413430 OPEN flags=/O2 size=107
// OPEN: DIFFERENT size differs: the object's function "?fn_00413430@S1@@QAEXXZ" is 64 bytes, declared 107; DISTANCE order=29 size=43 slots=0 regs_local=1 regs_eval=0 bytes=42
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; int unk8[10]; int f30; int f34; void fn_00413430(void); int fn_0043edd0(void); };
struct S2 { int fn_0051ad80(int); };
extern int g_00542950;
extern int g_00542958;
extern S2 *g_005d313c;

void S1::fn_00413430(void)
{
    int v0;

L00413430:
    this->f0 = (int)&g_00542958;
    this->f4 = (int)&g_00542950;
    v0 = this->f30;
    if (!v0) {
        goto L00413475;
    }
L00413469:
    g_005d313c->fn_0051ad80(v0);
L00413475:
    this->f34 = 0;
    this->fn_0043edd0();
    return;
}
