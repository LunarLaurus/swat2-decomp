// 0x00523140 OPEN flags=/O2 size=93
// OPEN: DIFFERENT byte 6 (address 0x00523146) differs; DISTANCE order=18 size=0 slots=0 regs_local=0 regs_eval=0 bytes=69
typedef struct S1 S1;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[19]; int f4c; S1 *f50; };
extern int g_00541d98;

char __stdcall fn_00523140(S1 *p1)
{
    S1 *v0;
    S1 *v1;
    int v2;
    int v4;

    v0 = p1->f50;
    v1 = p1;
    p1 = v0;
    if ((int)v0 <= 0) {
        return 0;
    }
    v2 = 0;
L0052315b:
    v4 = ((int *)v1->f4c)[v2];
    if ((int)((class CDataObject *)v4)->GetByteProperty(0, 0) != 0xd) {
        goto L00523179;
    }
    if ((int)((class CDataObject *)v4)->GetByteProperty(8, 0) == 0) {
L00523179:
        if (++v2 < (int)p1) {
            goto L0052315b;
        }
        return 0;
    }
    return 1;
}
