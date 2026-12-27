// 0x004ce970 OPEN flags=/O2 size=91
// OPEN: DIFFERENT size differs: the object's function "?fn_004ce970@@YAHHH@Z" is 96 bytes, declared 91 (if the 5 extra bytes are the file's own static init and exit code, declare behind=5 on the header line); DISTANCE order=7 size=5 slots=0 regs_local=0 regs_eval=0 bytes=55
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0[150]; S2 *f258; };
struct S2 { int fn_0047cfa0(int); };
extern int g_00541d98;
extern S1 *g_005d2fa0;

int fn_004ce970(int p1, int p2)
{
    int v0;

    v0 = (int)((class CGraphicalObject *)p2)->GetProperties();
    if (!v0) {
        return v0;
    }
    if ((int)((class CDataObject *)v0)->GetByteProperty(0, 0) == 2) {
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            goto L004ce9b5;
        }
        return g_005d2fa0->f258->fn_0047cfa0(4);
    }
L004ce9b5:
    v0 = g_005d2fa0->f258->fn_0047cfa0(5);
    return v0;
}
