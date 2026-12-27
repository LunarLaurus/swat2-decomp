// 0x00401080 OPEN flags=/O2 size=89
// OPEN: DIFFERENT byte 61 (address 0x004010bd) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=1
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0[19]; int f4c; int f50; };
struct S2 { int f0; };

int fn_00401080(int p1, int p2)
{
    S1 *v0;
    int v1;
    int v2;
    int v3;
    S2 *v4;

    v0 = (S1 *)(int)((class CGraphicalObject *)p1)->GetProperties();
    p1 = 0;
    if (v0->f50 > 0) {
        v1 = 0;
        do {
            v2 = v0->f4c;
            v3 = ((int *)v2)[v1];
            if (((int)((class CDataObject *)v3)->GetByteProperty(0, 0) & 0xff) != p2) {
                goto L004010c8;
            }
            if (!v4) {
                goto L004010c4;
            }
            v4->f0 = v3;
L004010c4:
            p1 = p1 + 1;
L004010c8:
            v1 = v1 + 1;
        } while (v1 < v0->f50);
    }
    return p1;
}
