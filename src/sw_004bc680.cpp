// 0x004bc680 OPEN flags=/O2 size=110
// OPEN: DIFFERENT size differs: the object's function "?fn_004bc680@S1@@QAEPAU1@XZ" is 64 bytes, declared 110; DISTANCE order=26 size=46 slots=0 regs_local=2 regs_eval=0 bytes=46
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int unk4[154]; int f26c; S1 *fn_004bc680(void); int fn_0050b710(void); };
extern int g_0054da18;
int fn_005272b0(int);
int __stdcall fn_005277a0(int);

S1 *S1::fn_004bc680(void)
{
    S1 *v0;
    int v1;
    int v3;

    v0 = this;
    this->fn_0050b710();
    this->f0 = (int)&g_0054da18;
    v1 = fn_005272b0(0x1c);
    if (v1) {
        v3 = fn_005277a0(0xa);
    } else {
        v3 = 0;
    }
    this->f26c = v3;
    return this;
}
