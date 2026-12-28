// 0x00423dd0 OPEN flags=/O2 /GX size=140
// OPEN: DIFFERENT size differs: the object's function "?fn_00423dd0@S1@@QAEHXZ" is 96 bytes, declared 140; DISTANCE order=28 size=44 slots=0 regs_local=1 regs_eval=0 bytes=58
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CDataObjectSet;
class CGraphicalObject;
class __declspec(dllimport) CDataObjectSet { public: void RemoveObject(class CDataObject *); };
class __declspec(dllimport) CGraphicalObject { public: void Dispose(void); class CDataObject * GetProperties(void); };
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int f30; int f34; int fn_00423dd0(void); int fn_0043f110(void); };
struct S2 { int fn_0051ad80(int); };
extern int g_00543df8;
extern int g_00543e00;
extern int g_005d2fa0;
extern S2 *g_005d313c;

int S1::fn_00423dd0(void)
{
    int v0;
    int v1;

    this->f0 = (int)&g_00543e00;
    this->f14 = (int)&g_00543df8;
    v0 = this->f34;
    if (v0) {
        g_005d313c->fn_0051ad80(v0);
    }
    v1 = this->f30;
    if (v1) {
        ((class CGraphicalObject *)v1)->Dispose();
        ((class CDataObjectSet *)(g_005d2fa0 + 0x38c))->RemoveObject((class CDataObject *)(int)((class CGraphicalObject *)this->f30)->GetProperties());
    }
    return this->fn_0043f110();
}
