// 0x00479f60 MATCH flags=/O2 size=33
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void SetProperties(class CDataObject *); };
struct S1 { int unk0[103]; S1 *f19c; void fn_00479f60(int); };
extern int g_00541bdc;

void S1::fn_00479f60(int p1)
{
L00479f60:
    ((class CGraphicalObject *)this)->SetProperties((class CDataObject *)p1);
    ((class CGraphicalObject *)this->f19c)->SetProperties((class CDataObject *)p1);
    return;
}
