// 0x004f9910 OPEN flags=/O2 size=121
// OPEN: DIFFERENT size differs: the object's function "?fn_004f9910@@YAHPAUS2@@@Z" is 144 bytes, declared 121 (if the 23 extra bytes are the file's own static init and exit code, declare behind=23 on the header line); DISTANCE order=21 size=23 slots=0 regs_local=0 regs_eval=0 bytes=99
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); unsigned short GetWordProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; };
struct S2 { int unk0[92]; int f170; };
extern int g_00541d24;

int fn_004f9910(S2 *p1)
{
    int v0;
    S1 *v1;
    int v2;
    int v3;
    int v4;

    if (p1->f170 <= 0) {
        return 0;
    }
    v1 = (S1 *)((int)p1 + 0x80);
    for (v0 = 0; v0 < p1->f170; v0 = v0 + 1, v1 = (S1 *)((int)v1 + 4)) {
        v2 = (int)((class CGraphicalObject *)v1->f0)->GetProperties();
        if ((int)((class CDataObject *)v2)->GetByteProperty(0x18, 0) == 0) {
            v3 = (int)((class CDataObject *)v2)->GetWordProperty(0x1c, 0);
            v4 = v3 & 0xffff;
            if (v4 < 0x19) {
                goto L004f9961;
            }
            if (v4 <= 0x1c) {
                return 1;
            }
        }
L004f9961:
        ;
    }
    return 0;
}
