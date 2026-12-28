// 0x0041fee0 OPEN flags=/O2 /GX size=112
// OPEN: DIFFERENT size differs: the object's function "?fn_0041fee0@S1@@QAEPAU1@HH@Z" is 64 bytes, declared 112; DISTANCE order=15 size=48 slots=0 regs_local=1 regs_eval=0 bytes=45
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; int f18; int f1c; S1 *fn_0041fee0(int, int); int fn_0043f290(int, int); };
extern int g_00543848;

S1 *S1::fn_0041fee0(int p1, int p2)
{
    int v0;

    this->fn_0043f290(p1, p2);
    this->f0 = (int)&g_00543848;
    v0 = (int)((class CGraphicalObject *)this->f4)->GetProperties();
    this->f18 = v0;
    this->f1c = (int)((class CDataObject *)v0)->GetByteProperty(0x52, 0) & 0xff;
    return this;
}
