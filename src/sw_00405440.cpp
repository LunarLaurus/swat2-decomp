// 0x00405440 MATCH flags=/O2 size=202
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned long GetDWordProperty(int, int); void SetProperty(int, unsigned char); void SetProperty(int, unsigned long); };
class __declspec(dllimport) CGraphicalObject { public: void AlwaysInLOS(int); class CDataObject * GetProperties(void); int IsObject(unsigned long, unsigned long); };
struct S1 { int fn_00524f20(int); int fn_00525000(void); };
extern int g_00541cd4;
extern int g_00541d28;
extern int g_00541d9c;
int fn_00406620(int, int);
int fn_004a9350(int, int, int);

int fn_00405440(S1 *p1)
{
    class CDataObject *v0;
    int v4;
    unsigned long v3;
    int v1;
    int v2;

    v4 = (int)p1->fn_00525000();
    if (v4 == 0) {
        p1->fn_00524f20(v4);
        return 0;
    }
    v2 = ((class CDataObject *)(v1 = (int)((class CGraphicalObject *)v4)->GetProperties()))->GetDWordProperty(0x30, 0);
    v3 = (unsigned long)(int)((class CDataObject *)v1)->GetDWordProperty(0x31, 0);
    if (((class CGraphicalObject *)p1)->IsObject((unsigned long)v2, v3)) {
        v0 = (class CDataObject *)v1;
        v0->SetProperty(0x30, (unsigned long)0);
        v0->SetProperty(0x31, (unsigned long)0);
        v0->SetProperty(0x1b, (unsigned char)0);
        v0->SetProperty(0x2d, (unsigned char)0);
        v0->SetProperty(0x41, (unsigned char)0);
        v0->SetProperty(0x33, (unsigned char)1);
    }
    p1->fn_00524f20(0);
    fn_00406620(v4, 0);
    ((class CGraphicalObject *)p1)->AlwaysInLOS(0);
    fn_004a9350(v4, 0xea, 0);
    return 1;
}
