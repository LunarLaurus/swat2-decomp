// 0x00507e40 OPEN flags=/O2 size=105
// OPEN: DIFFERENT size differs: the object's function "?fn_00507e40@S1@@QAEHPAUS2@@@Z" is 96 bytes, declared 105; DISTANCE order=7 size=9 slots=0 regs_local=0 regs_eval=0 bytes=61
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0[269]; S2 *f434; int fn_00507e40(S2 *); };
struct S2 { int fn_00442aa0(int); };
struct S3 { int fn_0045b170(int); };
extern int g_005d23dc;
extern S3 *g_005d23ec;
int __stdcall fn_0044a570(S2 *);
int __stdcall fn_0052764a(S2 *, int);

int S1::fn_00507e40(S2 *p1)
{
    int v0;

    v0 = fn_0052764a(p1, 0);
    if (!p1) {
    } else if (!v0) {
    } else {
        this->f434->fn_00442aa0(1);
        this->f434 = p1;
        p1->fn_00442aa0(2);
        g_005d23ec->fn_0045b170((int)((class CGraphicalObject *)this->f434)->GetProperties());
        v0 = fn_0044a570(this->f434);
    }
    return v0;
}
