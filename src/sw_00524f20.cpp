// 0x00524f20 MATCH flags=/O2 size=134
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); void SetProperty(int, unsigned long); };
class __declspec(dllimport) CGraphicalObject { public: void GetID(unsigned long *, unsigned long *); class CDataObject * GetProperties(void); };
struct S1 { void fn_00524f20(int); };
struct S2 { int f0; };
struct S3 { int f0; };
extern int g_00541cd4;

void S1::fn_00524f20(int p1)
{
    int v0;
    S2 loc8;
    S3 loc4;

    loc8.f0 = 0;
    loc4.f0 = 0;
    if (p1) {
        ((class CGraphicalObject *)p1)->GetID((unsigned long *)&loc8, (unsigned long *)&loc4);
    }
    v0 = (int)((class CGraphicalObject *)this)->GetProperties();
    ((class CDataObject *)v0)->SetProperty(0x34, (unsigned long)loc8.f0);
    ((class CDataObject *)v0)->SetProperty(0x35, (unsigned long)loc4.f0);
    if (p1) {
        ((class CDataObject *)v0)->SetProperty(0x2c, (unsigned char)1);
        return;
    }
    ((class CDataObject *)v0)->SetProperty(0x2c, (unsigned char)0);
}
