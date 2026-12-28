// 0x00521c20 OPEN flags=/O2 size=94
// OPEN: DIFFERENT byte 16 (address 0x00521c30) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=1
typedef struct S1 S1;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[19]; int f4c; int f50; int fn_00521c20(int); };

int S1::fn_00521c20(int p1)
{
    int v1;
    int v0;
    int v3;

    if ((v0 = this->f50) <= 0) {
        return 0;
    }
    for (v1 = 0; v1 < v0; v1++) {
        if ((((class CDataObject *)(v3 = ((int *)this->f4c)[v1]))->GetByteProperty(0, 0) & 0xff) == p1) {
            return v3;
        }
    }
    return 0;
}
