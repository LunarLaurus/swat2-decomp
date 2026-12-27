// 0x00442ed0 MATCH flags=/O2 size=55
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); void ShowIt(void); };
struct S1 { void fn_00442ed0(void); };

void S1::fn_00442ed0(void)
{
    int v0;

L00442ed0:
    v0 = (int)((class CGraphicalObject *)this)->GetProperties();
    if (!v0) {
        goto L00442efc;
    }
L00442ee0:
    if ((int)((class CDataObject *)v0)->GetByteProperty(0, 0) != 0) {
        goto L00442efc;
    }
L00442ef0:
    ((class CDataObject *)v0)->SetProperty(0x45, (unsigned char)1);
L00442efc:
    ((class CGraphicalObject *)this)->ShowIt();
    return;
}
