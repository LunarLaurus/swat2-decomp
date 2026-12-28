// 0x0042d9e0 MATCH flags=/O2 size=76
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
extern int g_00541d98;

int __stdcall fn_0042d9e0(int p1)
{
    int v0;
    int v2;

    if (!(v0 = (int)((class CGraphicalObject *)p1)->GetProperties())) {
        return 0;
    }
    if ((((v2 = 0xff & (int)((class CDataObject *)v0)->GetByteProperty(0, 0)) == 7) || (v2 == 5)) && ((class CDataObject *)v0)->GetByteProperty(0x1b, 0)) {
        return 1;
    }
    return 0;
}
