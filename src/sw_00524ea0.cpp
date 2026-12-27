// 0x00524ea0 OPEN flags=/O2 size=127
// OPEN: DIFFERENT size differs: the object's function "?fn_00524ea0@S1@@QAEXH@Z" is 128 bytes, declared 127 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=12 size=1 slots=0 regs_local=0 regs_eval=0 bytes=34
// OPEN: tried: Reddington draft or search.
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
    int v1;
    S2 loc8;
    S3 loc4;

L00524ea0:
    loc8.f0 = 0;
    loc4.f0 = 0;
    if (!p1) {
        goto L00524ed2;
    }
L00524ec0:
    ((class CGraphicalObject *)p1)->GetID((unsigned long *)&loc8, (unsigned long *)&loc4);
L00524ed2:
    v0 = (int)((class CGraphicalObject *)this)->GetProperties();
    ((class CDataObject *)v0)->SetProperty(0x30, (unsigned long)loc8.f0);
    ((class CDataObject *)v0)->SetProperty(0x31, (unsigned long)loc4.f0);
    if (!p1) {
        goto L00524f00;
    }
L00524efc:
    v1 = 1;
    goto L00524f02;
L00524f00:
    v1 = 0;
L00524f02:
    ((class CDataObject *)v0)->SetProperty(0x1b, (unsigned char)v1);
    ((class CDataObject *)v0)->SetProperty(0x2d, (unsigned char)0);
    return;
}
