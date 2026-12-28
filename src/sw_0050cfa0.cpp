// 0x0050cfa0 MATCH flags=/O2 size=38
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
extern int g_00541d94;
int fn_004063c0(int, int, int);

void __stdcall fn_0050cfa0(int p1, int p2, int p3)
{
    fn_004063c0((int)((class CGraphicalObject *)p1)->GetProperties(), (int)((class CGraphicalObject *)p2)->GetProperties(), p3);
}
