// 0x0050a310 MATCH flags=/O2 size=49
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int fn_005152c0(int); };
extern S1 *g_005d2fe0;

void __stdcall fn_0050a310(int p1)
{
    int v0;

L0050a310:
    v0 = (int)((class CGraphicalObject *)p1)->GetProperties();
    if (!v0) {
        goto L0050a33d;
    }
L0050a321:
    if ((int)((class CDataObject *)v0)->GetByteProperty(0, 0) != 0xc) {
        goto L0050a33d;
    }
L0050a331:
    g_005d2fe0->fn_005152c0(p1);
L0050a33d:
    return;
}
