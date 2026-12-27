// 0x004d1000 OPEN flags=/O2 size=156
// OPEN: DIFFERENT size differs: the object's function "?fn_004d1000@S1@@QAEHXZ" is 112 bytes, declared 156; DISTANCE order=31 size=44 slots=0 regs_local=1 regs_eval=0 bytes=92
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; unsigned char f14; unsigned char f15; unsigned char f16; int fn_004d1000(void); };
struct S2 { int fn_004d0f60(void); };
extern int g_0054e5e0;
int fn_005273d0(S2 *);
int fn_005275cc(void);
int __stdcall fn_00527ba2(int, int);

int S1::fn_004d1000(void)
{
    int v0;
    unsigned char v1;
    S2 *v2;
    unsigned char v3;

    this->f0 = (int)&g_0054e5e0;
    if (this->f15 != this->f16) {
        do {
            v0 = this->f4;
            v1 = this->f15;
            v2 = (S2 *)((int *)v0)[v1];
            if (v2) {
                v2->fn_004d0f60();
                fn_005273d0(v2);
            }
            v3 = this->f15;
            this->f15 = (char)((unsigned char)(v3 + 1) % this->f14);
        } while ((char)((unsigned char)(v3 + 1) % this->f14) != this->f16);
    }
    fn_00527ba2(0, -1);
    return fn_005275cc();
}
