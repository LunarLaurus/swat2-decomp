// 0x004051f0 OPEN flags=/O2 size=157
// OPEN: DIFFERENT byte 19 (address 0x00405203) differs; DISTANCE order=26 size=0 slots=0 regs_local=1 regs_eval=0 bytes=89
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; };
struct S2 { int unk0[281]; int f464; int f468; };
struct S3 { int unk0[92]; int f170; };
extern S2 *g_005d2fa0;

int fn_004051f0(char p1)
{
    S2 *v0;
    int v3;
    int v4;
    S2 *v6;
    int v7;
    S3 *v8;
    S1 *v9;
    int v10;
    int v13;

    v0 = g_005d2fa0;
    v13 = v0->f468;
    v3 = 0;
    if (v13 <= 0) {
        return 0;
    }
    v4 = 0;
    for (;;) {
        v6 = g_005d2fa0;
        v7 = v6->f464;
        v8 = (S3 *)((int *)v7)[v4];
        if (v8->f170 <= 0) {
            v3 = v4;
        } else {
            v9 = (S1 *)((int)v8 + 0x80);
            v10 = 0;
L00405235:
            if ((int)((class CDataObject *)(int)((class CGraphicalObject *)v9->f0)->GetProperties())->GetByteProperty(0, 0) == p1) {
                return 1;
            }
            v10 = v10 + 1;
            if (v10 < v8->f170) {
                v9 = (S1 *)((int)v9 + 4);
                goto L00405235;
            }
        }
        v3 = v3 + 1;
        if (v3 >= v13) {
            break;
        }
        v4 = v3;
    }
    return 0;
}
