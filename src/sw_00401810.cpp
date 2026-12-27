// 0x00401810 OPEN flags=/O2 size=190
// OPEN: DIFFERENT byte 0 (address 0x00401810) differs; DISTANCE order=30 size=0 slots=0 regs_local=5 regs_eval=4 bytes=164
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; };
struct S2 { int unk0; S1 *f4; int f8; };
extern int g_00541d98;

int fn_00401810(int p1, S2 *p2, int p3)
{
    int v0;
    int v1;
    S1 *v2;
    int v4;
    S1 *v7;
    int v8;
    int v9;

    if (!p3) {
        v4 = 0;
L00401845:
        if (v4 >= p2->f8) {
            return 0;
        }
        p2 = p2;
    } else {
        v0 = p2->f8;
        if (v0 <= 0) {
            v4 = 0;
            goto L00401845;
        }
        v1 = 0;
        v2 = p2->f4;
        for (;;) {
            if (v2->f0 == p3) {
                v4 = v1 + 1;
                goto L00401845;
            }
            v1 += 1;
            if (v1 >= v0) {
                break;
            }
            v2 = (S1 *)((int)v2 + 4);
        }
        v4 = 0;
        goto L00401845;
L00401852:
        ;
    }
    v7 = p2->f4;
    v8 = ((int *)v7)[v4];
    v9 = (int)((class CGraphicalObject *)v8)->GetProperties();
    if (v9) {
        if (((int)((class CDataObject *)v9)->GetByteProperty(0, 0) & 0xff) != p1) {
            goto L004018af;
        }
        if ((int)((class CDataObject *)v9)->GetByteProperty(0x40, 0) == 0) {
            if ((int)((class CDataObject *)v9)->GetByteProperty(0x16, 0) != 0) {
                goto L004018af;
            }
            if ((int)((class CDataObject *)v9)->GetByteProperty(0x18, 0) == 0) {
                if (!(int)((class CDataObject *)v9)->GetByteProperty(0x40, 0)) {
                    return v8;
                }
            }
        }
    }
L004018af:
    v4 += 1;
    if (v4 < p2->f8) {
        goto L00401852;
    }
    return 0;
}
