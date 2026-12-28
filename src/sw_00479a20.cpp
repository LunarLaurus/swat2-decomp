// 0x00479a20 OPEN flags=/O2 /GX size=97
// OPEN: DIFFERENT size differs: the object's function "?fn_00479a20@S1@@QAEHXZ" is 48 bytes, declared 97; DISTANCE order=21 size=49 slots=0 regs_local=1 regs_eval=0 bytes=32
typedef struct S1 S1;
typedef struct S2 S2;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void Dispose(void); };
struct S1 { int f0; int unk4[102]; S2 *f19c; int fn_00479a20(void); int fn_00525350(void); };
struct S2 { int fn_00442910(void); };
extern int g_005498d0;

int S1::fn_00479a20(void)
{
    this->f0 = (int)&g_005498d0;
    this->f19c->fn_00442910();
    ((class CGraphicalObject *)this->f19c)->Dispose();
    return this->fn_00525350();
}
