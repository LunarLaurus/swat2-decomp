// 0x0044a570 OPEN flags=/O2 size=196
// OPEN: DIFFERENT size differs: the object's function "?fn_0044a570@@YGXH@Z" is 224 bytes, declared 196 (if the 28 extra bytes are the file's own static init and exit code, declare behind=28 on the header line); DISTANCE order=53 size=28 slots=0 regs_local=0 regs_eval=0 bytes=79
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int fn_0044a530(int); };
extern unsigned char g_0044a634[];
extern S1 *g_005d23dc;

void __stdcall fn_0044a570(int p1)
{
    int v0;
    int v1;

    if (p1) {
        v0 = (int)((class CDataObject *)(int)((class CGraphicalObject *)p1)->GetProperties())->GetByteProperty(0, 0);
        v1 = v0 & 0xff;
        if ((unsigned int)v1 > 14) {
            goto L0044a607;
        }
        switch (v1) {
        case 0:
            break;
        case 1:
            g_005d23dc->fn_0044a530(2);
            return;
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 0xa:
        case 0xb:
        case 0xc:
            goto L0044a607;
        case 8:
            g_005d23dc->fn_0044a530(3);
            return;
        case 9:
            g_005d23dc->fn_0044a530(4);
            return;
        case 0xd:
            g_005d23dc->fn_0044a530(5);
            return;
        case 0xe:
            g_005d23dc->fn_0044a530(6);
            return;
        }
        g_005d23dc->fn_0044a530(1);
        return;
    }
L0044a607:
    g_005d23dc->fn_0044a530(0);
}
