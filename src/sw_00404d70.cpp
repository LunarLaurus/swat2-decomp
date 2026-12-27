// 0x00404d70 OPEN flags=/O2 size=157
// OPEN: DIFFERENT size differs: the object's function "?fn_00404d70@@YAHPAUS1@@@Z" is 160 bytes, declared 157 (if the 3 extra bytes are the file's own static init and exit code, declare behind=3 on the header line); DISTANCE order=22 size=3 slots=0 regs_local=0 regs_eval=0 bytes=48
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { S2 *fn_004433c0(void); };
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

    if (p1->fn_004433c0()->f8 > 0) {
        v0 = 0;
        do {
            v1 = p1->fn_004433c0();
            v2 = v1->f4;
            v3 = ((int *)v2)[v0];
            v4 = (int)((class CGraphicalObject *)v3)->GetProperties();
            if (!(int)((class CDataObject *)v4)->GetByteProperty(0, 0)) {
                goto L00404dd5;
            }
            if ((int)((class CDataObject *)v4)->GetByteProperty(0, 0) != 7) {
                goto L00404ddd;
            }
            if ((int)((class CDataObject *)v4)->GetByteProperty(0x1b, 0) != 0) {
                goto L00404ddd;
            }
            if ((int)((class CDataObject *)v4)->GetByteProperty(0x16, 0) != 1) {
                goto L00404ddd;
            }
L00404dd5:
            if (v5 != 0) {
                v5->f0 = v3;
                return 1;
            }
L00404ddd:
            v0 = v0 + 1;
        } while (v0 < p1->fn_004433c0()->f8);
    }
    if (v5) {
        v5->f0 = 0;
    }
    return 0;
}
