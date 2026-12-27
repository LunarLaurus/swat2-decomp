// 0x00479e50 MATCH flags=/O2 size=33
typedef struct S1 S1;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void ChangeCel(int); };
struct S1 { int unk0[103]; S1 *f19c; void fn_00479e50(int); };
extern int g_00541c30;

void S1::fn_00479e50(int p1)
{
L00479e50:
    ((class CGraphicalObject *)this)->ChangeCel(p1);
    ((class CGraphicalObject *)this->f19c)->ChangeCel(p1);
    return;
}
