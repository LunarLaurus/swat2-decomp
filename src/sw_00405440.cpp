// 0x00405440 OPEN flags=/O2 size=202
// OPEN: DIFFERENT size differs: the object's function "?fn_00405440@@YAHPAUS1@@@Z" is 208 bytes, declared 202 (if the 6 extra bytes are the file's own static init and exit code, declare behind=6 on the header line); DISTANCE order=8 size=6 slots=0 regs_local=8 regs_eval=1 bytes=106
// OPEN: tried: Reddington draft or search.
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
    int v0;
    int v1;
    int v2;

    v0 = p1->fn_00525000();
    if (v0 == 0) {
        p1->fn_00524f20(v0);
        return 0;
    }
    v1 = (int)((class CGraphicalObject *)v0)->GetProperties();
    v2 = (int)((class CDataObject *)v1)->GetDWordProperty(0x30, 0);
    if (((class CGraphicalObject *)p1)->IsObject((unsigned long)v2, (unsigned long)(int)((class CDataObject *)v1)->GetDWordProperty(0x31, 0))) {
        ((class CDataObject *)v1)->SetProperty(0x30, (unsigned long)0);
        ((class CDataObject *)v1)->SetProperty(0x31, (unsigned long)0);
        ((class CDataObject *)v1)->SetProperty(0x1b, (unsigned char)0);
        ((class CDataObject *)v1)->SetProperty(0x2d, (unsigned char)0);
        ((class CDataObject *)v1)->SetProperty(0x41, (unsigned char)0);
        ((class CDataObject *)v1)->SetProperty(0x33, (unsigned char)1);
    }
    p1->fn_00524f20(0);
    fn_00406620(v0, 0);
    ((class CGraphicalObject *)p1)->AlwaysInLOS(0);
    fn_004a9350(v0, 0xea, 0);
    return 1;
}
