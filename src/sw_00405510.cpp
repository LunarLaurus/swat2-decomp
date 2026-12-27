// 0x00405510 OPEN flags=/O2 size=224
// OPEN: DIFFERENT byte 0 (address 0x00405510) differs; DISTANCE order=9 size=0 slots=0 regs_local=18 regs_eval=0 bytes=164
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned long GetDWordProperty(int, int); void SetProperty(int, unsigned char); void SetProperty(int, unsigned long); };
class __declspec(dllimport) CGraphicalObject { public: void AlwaysInLOS(int); class CDataObject * GetProperties(void); int IsObject(unsigned long, unsigned long); };
struct S1 { int fn_00524ea0(S1 *); };
extern int g_00541d28;
extern int g_00541d9c;
int fn_00406620(S1 *, int);
int fn_004a9350(S1 *, int, int);
S1 *fn_00524fb0(void);

int fn_00405510(S1 *p1)
{
    S1 *v0;
    int v1;
    S1 *v2;
    int v3;

    v0 = fn_00524fb0();
    if (v0 == 0) {
        p1->fn_00524ea0(v0);
        return 0;
    }
    v1 = (int)((class CGraphicalObject *)v0)->GetProperties();
    v2 = p1;
    p1 = (S1 *)(int)((class CDataObject *)v1)->GetDWordProperty(0x34, 0);
    if (((class CGraphicalObject *)v2)->IsObject((unsigned long)p1, (unsigned long)(int)((class CDataObject *)v1)->GetDWordProperty(0x35, 0))) {
        ((class CDataObject *)v1)->SetProperty(0x34, (unsigned long)0);
        ((class CDataObject *)v1)->SetProperty(0x35, (unsigned long)0);
        ((class CDataObject *)v1)->SetProperty(0x2c, (unsigned char)0);
    }
    v2->fn_00524ea0(0);
    v3 = (int)((class CGraphicalObject *)v2)->GetProperties();
    ((class CDataObject *)v3)->SetProperty(0x1b, (unsigned char)0);
    ((class CDataObject *)v3)->SetProperty(0x2d, (unsigned char)0);
    ((class CDataObject *)v3)->SetProperty(0x41, (unsigned char)0);
    ((class CDataObject *)v3)->SetProperty(0x33, (unsigned char)1);
    ((class CGraphicalObject *)v2)->AlwaysInLOS(0);
    fn_00406620(v0, 0);
    fn_004a9350(v0, 0xea, 0);
    return 1;
}
