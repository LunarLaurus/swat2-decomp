// 0x00411d20 MATCH flags=/O2 size=196
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned short GetWordProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; void fn_00411d20(void); };
struct S2 { int fn_00512a40(int, int, int, int, int, int); };
extern S2 *g_005d2fe0;

void S1::fn_00411d20(void)
{
    int v0;
    int v1;

    switch ((int)((class CDataObject *)(v0 = (int)((class CGraphicalObject *)this->f4)->GetProperties()))->GetWordProperty(0x1c, 0) & 0xffff) {
    case 0:
        break;
    case 1:
        v1 = 0x2943;
        goto L00411d9b;
    case 2:
        v1 = 0x2eb9;
        goto L00411d9b;
    case 3:
        v1 = 0x2f20;
        goto L00411d9b;
    case 4:
        v1 = 0x2adc;
        goto L00411d9b;
    case 5:
        v1 = 0x29a8;
        goto L00411d9b;
    case 6:
        v1 = 0x2a0f;
        goto L00411d9b;
    case 7:
        v1 = 0x2a75;
        goto L00411d9b;
    case 8:
        v1 = 0x32a5;
        goto L00411d9b;
    case 9:
        v1 = 0x3240;
        goto L00411d9b;
    case 0xa:
        v1 = 0x3309;
        goto L00411d9b;
    case 0xb:
        v1 = 0x276c;
        goto L00411d9b;
    default:
        return;
    }
    v1 = 0x3371;
L00411d9b:
    g_005d2fe0->fn_00512a40(v0, v1, 1, 0, 1, 0);
}
