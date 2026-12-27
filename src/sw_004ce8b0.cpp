// 0x004ce8b0 OPEN flags=/O2 size=180
// OPEN: DIFFERENT size differs: the object's function "?fn_004ce8b0@@YAHH@Z" is 176 bytes, declared 180; DISTANCE order=28 size=4 slots=0 regs_local=0 regs_eval=0 bytes=111
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int fn_0045d190(void); };
struct S2 { int fn_005086f0(void); };
extern int g_00541d98;
extern S1 *g_005d23ec;
extern S2 *g_005d2fa0;
char fn_004ce230(int);
int fn_00528170(void);

int fn_004ce8b0(int p1)
{
    int v0;
    unsigned char v1;
    int v2;
    int v5;
    int v7;
    int v8;
    int v9;

    v0 = (int)((class CGraphicalObject *)p1)->GetProperties();
    if ((int)((class CDataObject *)v0)->GetByteProperty(0x18, 0) != 0) {
        goto L004ce95e;
    }
    if ((int)((class CDataObject *)v0)->GetByteProperty(0x40, 0) != 0) {
        goto L004ce95e;
    }
    v1 = (int)((class CDataObject *)v0)->GetByteProperty(0, 0);
    if (!(char)v2) {
        goto L004ce91a;
    }
    if ((char)!v1 != 0) {
        goto L004ce907;
    }
    if (!fn_004ce230(v0)) {
        goto L004ce91a;
    }
L004ce907:
    v5 = fn_00528170();
    goto L004ce91e;
L004ce91a:
L004ce91e:
    v7 = (int)((class CDataObject *)v0)->GetByteProperty(1, 0);
    v8 = v7 & 0xff;
    v9 = v8 - v5;
    if (v9 >= 0) {
    } else {
        v9 = 0;
    }
    ((class CDataObject *)v0)->SetProperty(1, (unsigned char)v9);
    if (v0 != g_005d2fa0->fn_005086f0()) {
        goto L004ce958;
    }
    g_005d23ec->fn_0045d190();
L004ce958:
    return v9;
L004ce95e:
    return 0;
}
