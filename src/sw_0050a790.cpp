// 0x0050a790 OPEN flags=/O2 size=99
// OPEN: DIFFERENT size differs: the object's function "?fn_0050a790@S1@@QAEXPAUS2@@H@Z" is 96 bytes, declared 99; DISTANCE order=15 size=3 slots=0 regs_local=8 regs_eval=0 bytes=67
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[269]; int f434; int fn_00507d60(int); void fn_0050a790(S2 *, int); };
struct S2 { int fn_00442b30(void); int fn_00442b40(void); };
struct S3 { int fn_0045b170(int); };
extern int g_00541d94;
extern S3 *g_005d23ec;
int __stdcall fn_00527638(S2 *);

void S1::fn_0050a790(S2 *p1, int p2)
{
    int v0 = ((int (*)(void))g_00541d94)();

    if (this->f434 == 0) {
        this->fn_00507d60(v0);
    } else {
        fn_00527638(p1);
        p1->fn_00442b40();
        if (p1->fn_00442b30() != 0) {
            return;
        }
    }
    if (g_005d23ec) {
        if (!p2) {
            return;
        }
        g_005d23ec->fn_0045b170(v0);
    }
}
