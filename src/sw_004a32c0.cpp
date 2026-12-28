// 0x004a32c0 OPEN flags=/O2 size=101
// OPEN: DIFFERENT size differs: the object's function "?fn_004a32c0@@YGDPAUS1@@H@Z" is 96 bytes, declared 101; DISTANCE order=13 size=5 slots=0 regs_local=0 regs_eval=0 bytes=76
typedef struct S1 S1;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[19]; int f4c; int f50; };
extern int g_00541d98;

char __stdcall fn_004a32c0(S1 *p1, int p2)
{
    unsigned char v0;
    int v1;
    int v2;

    v0 = (int)((class CDataObject *)p2)->GetByteProperty(0, 0);
    p2 = v1 = p1->f50;
    if (v1 <= 0) {
        return 0;
    }
    v2 = 0;
    while (1) {
        if (((int)((class CDataObject *)((int *)p1->f4c)[v2])->GetByteProperty(0, 0) & 0xff) != (v0 & 0xff)) {
            if (++v2 >= p2) {
                break;
            }
        } else {
            return 1;
        }
    }
    return 0;
}
