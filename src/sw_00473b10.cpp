// 0x00473b10 OPEN flags=/O2 size=91
// OPEN: DIFFERENT size differs: the object's function "?fn_00473b10@@YGHHPAUS1@@@Z" is 112 bytes, declared 91 (if the 21 extra bytes are the file's own static init and exit code, declare behind=21 on the header line); DISTANCE order=25 size=21 slots=0 regs_local=5 regs_eval=0 bytes=71
struct UShort { unsigned short i; };
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; int f8; };

int __stdcall fn_00473b10(int p1, S1 *p2)
{
    int v2;
    unsigned int v3;
    int v1;
    UShort v0;

    if (p2->f8 <= 0) {
        return v1;
    }
    for (; 1; v0.i += 1) {
        v3 = (int)((int *)p2->f4)[v0.i];
        if (((int)((class CDataObject *)(v2 = (int)((class CGraphicalObject *)*((int *)p2->f4 + v0.i))->GetProperties()))->GetByteProperty(0, 0) & 0xff) == p1) {
            return v3;
        }
        if ((v0.i + 1) >= p2->f8) {
            break;
        }
    }
    return 0;
}
