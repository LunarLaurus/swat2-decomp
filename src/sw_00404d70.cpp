// 0x00404d70 OPEN flags=/O2 size=157
// OPEN: DIFFERENT byte 104 (address 0x00404dd8) differs; DISTANCE order=4 size=0 slots=0 regs_local=0 regs_eval=0 bytes=2
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { S2 *fn_004433c0(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int f4; int f8; };
struct S3 { int f0; };
extern int g_00541d98;

int fn_00404d70(S1 *p1)
{
    int v0;
    S2 *v1;
    int v2;
    int v3;
    int v4;
    S3 *v5;

    v0 = (int)0;
    while (v0 < p1->fn_004433c0()->f8) {
        v2 = (v1 = p1->fn_004433c0())->f4;
        v3 = ((int *)v2)[v0];
        v4 = (int)((class CGraphicalObject *)v3)->GetProperties();
        if ((int)((class CDataObject *)v4)->GetByteProperty(0, 0)) {
            if (((int)((class CDataObject *)v4)->GetByteProperty(0, 0) != 7) || (((int)((class CDataObject *)v4)->GetByteProperty(0x1b, 0) != 0) || ((int)((class CDataObject *)v4)->GetByteProperty(0x16, 0) != 1))) {
                goto L00404ddd;
            }
        }
        if (v5 != 0) {
            goto L00404e01;
        }
L00404ddd:
        v0++;
    }
    if (v5) {
        v5->f0 = 0;
    }
    return 0;
L00404e01:
    v5->f0 = v3;
    return 1;
}
