// 0x00524ea0 MATCH flags=/O2 size=127
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); void SetProperty(int, unsigned long); };
class __declspec(dllimport) CGraphicalObject { public: void GetID(unsigned long *, unsigned long *); class CDataObject * GetProperties(void); };
struct S1 { void fn_00524ea0(int); };
struct S2 { int f0; };
struct S3 { int f0; };
extern int g_00541cd4;
extern int g_00541d9c;

void S1::fn_00524ea0(int p1)
{
    int v0;
    S2 loc8;
    S3 loc4;

    loc8.f0 = 0;
    loc4.f0 = 0;
    if (p1) {
        ((class CGraphicalObject *)p1)->GetID((unsigned long *)&loc8, (unsigned long *)&loc4);
    }
    ((class CDataObject *)(v0 = (int)((class CGraphicalObject *)this)->GetProperties()))->SetProperty(0x30, (unsigned long)loc8.f0);
    ((class CDataObject *)v0)->SetProperty(0x31, (unsigned long)loc4.f0);
    if (p1) {
        ((class CDataObject *)v0)->SetProperty(0x1b, (unsigned char)1);
    } else {
        ((class CDataObject *)v0)->SetProperty(0x1b, (unsigned char)0);
    }
    ((class CDataObject *)v0)->SetProperty(0x2d, (unsigned char)0);
}
