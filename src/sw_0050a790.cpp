// 0x0050a790 OPEN flags=/O2 size=99
// OPEN: DIFFERENT size differs: the object's function "?fn_0050a790@S1@@QAEPAU1@PAUS2@@H@Z" is 96 bytes, declared 99; DISTANCE order=3 size=3 slots=0 regs_local=0 regs_eval=0 bytes=37
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0[269]; int f434; int fn_00507d60(int); S1 *fn_0050a790(S2 *, int); };
struct S2 { int fn_00442b30(void); int fn_00442b40(void); };
struct S3 { int fn_0045b170(int); };
extern S3 *g_005d23ec;
int __stdcall fn_00527638(S2 *);

S1 *S1::fn_0050a790(S2 *p1, int p2)
{
    int v0;

    v0 = (int)((class CGraphicalObject *)p1)->GetProperties();
    if (this->f434 == 0) {
        this->fn_00507d60(v0);
    } else {
        fn_00527638(p1);
        p1->fn_00442b40();
        if (p1->fn_00442b30() != 0) {
            goto L0050a7ed;
        }
    }
    if (g_005d23ec) {
        if (!p2) {
            goto L0050a7ed;
        }
        g_005d23ec->fn_0045b170(v0);
    }
L0050a7ed:
    ;
    return this;
}
