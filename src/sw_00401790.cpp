// 0x00401790 OPEN flags=/O2 size=126
// OPEN: DIFFERENT size differs: the object's function "?fn_00401790@@YAHHPAUS2@@H@Z" is 128 bytes, declared 126 (if the 2 extra bytes are the file's own static init and exit code, declare behind=2 on the header line); DISTANCE order=22 size=2 slots=0 regs_local=5 regs_eval=3 bytes=117
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; S1 *f4; int f8; };
extern int g_00541d94;

int fn_00401790(int p1, S2 *p2, int p3)
{
    int v0;
    int v1;
    S1 *v2;
    int v4;
    S1 *v6;
    int v7;
    int v8;

    if (!p3) {
        v4 = 0;
        goto L004017bf;
    }
    v0 = p2->f8;
    if (v0 <= 0) {
        v4 = 0;
        goto L004017bf;
    }
    v1 = 0;
    v2 = p2->f4;
    for (;;) {
        if (v2->f0 == p3) {
            v4 = v1 + 1;
L004017bf:
            if (v4 >= p2->f8) {
                return 0;
            }
L004017ca:
            v6 = p2->f4;
            v7 = ((int *)v6)[v4];
            v8 = (int)((class CGraphicalObject *)v7)->GetProperties();
            if (v8) {
                if (((int)((class CDataObject *)v8)->GetByteProperty(0, 0) & 0xff) == p1) {
                    return v7;
                }
            }
            v4 += 1;
            if (v4 < p2->f8) {
                goto L004017ca;
            }
            return 0;
        }
        v1 += 1;
        if (v1 >= v0) {
            break;
        }
        v2 = (S1 *)((int)v2 + 4);
    }
    v4 = 0;
    goto L004017bf;
}
