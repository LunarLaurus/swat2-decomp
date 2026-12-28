// 0x004a32c0 OPEN flags=/O2 /GX size=101
// OPEN: DIFFERENT size differs: the object's function "?fn_004a32c0@@YGDPAUS1@@H@Z" is 128 bytes, declared 101 (if the 27 extra bytes are the file's own static init and exit code, declare behind=27 on the header line); DISTANCE order=37 size=27 slots=2 regs_local=4 regs_eval=2 bytes=82
typedef struct S1 S1;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
struct S1 { int unk0[19]; int f4c; int f50; };
extern int g_00541d98;

char __stdcall fn_004a32c0(S1 *p1, int p2)
{
    int v0;
    int v1;

    v0 = (int)((class CDataObject *)p2)->GetByteProperty(0, 0);
    p2 = p1->f50;
    if (p1->f50 <= 0) {
        goto L004a331c;
    }
    v1 = 0;
    for (;;) {
        if (((int)((class CDataObject *)((int *)p1->f4c)[v1])->GetByteProperty(0, 0) & 0xff) == (v0 & 0xff)) {
            goto L004a3313;
        }
        if ((v1 + 1) >= p2) {
            break;
        }
        v1 += 1;
    }
    return 0;
L004a3313:
    return 1;
L004a331c:
    return 0;
}
