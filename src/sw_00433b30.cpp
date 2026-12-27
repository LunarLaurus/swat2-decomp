// 0x00433b30 OPEN flags=/O2 size=107
// OPEN: DIFFERENT size differs: the object's function "?fn_00433b30@S1@@QAEXXZ" is 64 bytes, declared 107; DISTANCE order=29 size=43 slots=0 regs_local=1 regs_eval=0 bytes=42
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int f1c; void fn_00433b30(void); int fn_0043f110(void); };
struct S2 { int fn_0051ad80(int); };
extern int g_00544b70;
extern int g_00544b78;
extern S2 *g_005d313c;

void S1::fn_00433b30(void)
{
    int v0;

    this->f0 = (int)&g_00544b78;
    this->f14 = (int)&g_00544b70;
    v0 = this->f1c;
    if (v0) {
        g_005d313c->fn_0051ad80(v0);
    }
    this->f1c = 0;
    this->fn_0043f110();
}
