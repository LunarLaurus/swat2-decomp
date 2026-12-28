// 0x004ce970 MATCH flags=/O2 size=91
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[150]; S2 *f258; };
struct S2 { int fn_0047cfa0(int); };
extern int g_00541d98;
extern S1 *g_005d2fa0;

void fn_004ce970(int p1, int p2)
{
    int v0 = (int)((class CGraphicalObject *)p2)->GetProperties();

    if (!v0) {
        return;
    }
    if ((((class CDataObject *)v0)->GetByteProperty(0, 0) == 2) && (int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
        g_005d2fa0->f258->fn_0047cfa0(4);
        return;
    }
    g_005d2fa0->f258->fn_0047cfa0(5);
}
