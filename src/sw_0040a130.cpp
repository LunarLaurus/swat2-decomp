// 0x0040a130 OPEN flags=/O2 size=107
// OPEN: DIFFERENT size differs: the object's function "?fn_0040a130@S1@@QAEXXZ" is 64 bytes, declared 107; DISTANCE order=29 size=43 slots=0 regs_local=1 regs_eval=0 bytes=42
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; void fn_0040a130(void); int fn_0043edd0(void); };
struct S2 { int fn_0051ad80(int); };
extern int g_005421b8;
extern int g_005421c0;
extern S2 *g_005d313c;

void S1::fn_0040a130(void)
{
    this->f0 = (int)&g_005421c0;
    this->f4 = (int)&g_005421b8;
    if (this->f20) {
        g_005d313c->fn_0051ad80(this->f20);
    }
    this->f20 = 0;
    this->fn_0043edd0();
}
