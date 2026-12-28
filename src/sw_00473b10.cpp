// 0x00473b10 OPEN flags=/O2 /GX size=91
// OPEN: DIFFERENT size differs: the object's function "?fn_00473b10@@YGHHPAUS1@@@Z" is 112 bytes, declared 91 (if the 21 extra bytes are the file's own static init and exit code, declare behind=21 on the header line); DISTANCE order=33 size=21 slots=0 regs_local=0 regs_eval=0 bytes=67
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int f4; int f8; };

int __stdcall fn_00473b10(int p1, S1 *p2)
{
    int v0;
    int v1;
    int v2;

    if (p2->f8 <= 0) {
        return 0;
    }
    v0 = 0;
    do {
        v1 = p2->f4;
        v2 = ((int *)v1)[v0];
        if (((int)((class CDataObject *)(int)((class CGraphicalObject *)v2)->GetProperties())->GetByteProperty(0, 0) & 0xff) == p1) {
            return v2;
        }
        v0 = v0 + 1;
    } while (v0 < p2->f8);
    return 0;
}
