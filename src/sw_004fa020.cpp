// 0x004fa020 OPEN flags=/O2 size=119
// OPEN: DIFFERENT size differs: the object's function "?fn_004fa020@@YAHPAUS2@@@Z" is 128 bytes, declared 119 (if the 9 extra bytes are the file's own static init and exit code, declare behind=9 on the header line); DISTANCE order=11 size=9 slots=0 regs_local=0 regs_eval=0 bytes=98
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { S3 *f0; };
struct S2 { int unk0[92]; int f170; };
struct S3 { int fn_00525000(void); };
extern int g_00541d98;

int fn_004fa020(S2 *p1)
{
    S1 *v0;
    int v1;
    int v3;
    int v4;

    if (p1->f170 <= 0) {
        return 0;
    }
    v0 = (S1 *)((int)p1 + 0x80);
    p1 = p1;
    for (v1 = 0; v1 < p1->f170; v1 = v1 + 1, v0 = (S1 *)((int)v0 + 4)) {
        v3 = v0->f0->fn_00525000();
        if (!v3) {
            goto L004fa071;
        }
        v4 = (int)((class CGraphicalObject *)v3)->GetProperties();
        if ((int)((class CDataObject *)v4)->GetByteProperty(0, 0) == 1) {
            if ((int)((class CDataObject *)v4)->GetByteProperty(0x1b, 0) == 1) {
                return 1;
            }
        }
L004fa071:
        ;
    }
    return 0;
}
