// 0x00419e50 MATCH flags=/O2 size=51
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CDataObjectSet;
class CGraphicalObject;
class __declspec(dllimport) CDataObjectSet { public: void RemoveObject(class CDataObject *); };
class __declspec(dllimport) CGraphicalObject { public: void Dispose(void); class CDataObject * GetProperties(void); };
struct S1 { int unk0; int f4; S2 *f8; void fn_00419e50(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_005d2fa0;

void S1::fn_00419e50(void)
{
L00419e50:
    ((class CGraphicalObject *)this->f4)->Dispose();
    ((class CDataObjectSet *)(g_005d2fa0 + 0x38c))->RemoveObject((class CDataObject *)(int)((class CGraphicalObject *)this->f4)->GetProperties());
    this->f8->f14 = 1;
    return;
}
