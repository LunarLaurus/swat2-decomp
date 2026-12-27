// 0x0050ab50 OPEN flags=/O2 size=247
// OPEN: DIFFERENT size differs: the object's function "?fn_0050ab50@S1@@QAEXH@Z" is 256 bytes, declared 247 (if the 9 extra bytes are the file's own static init and exit code, declare behind=9 on the header line); DISTANCE order=64 size=9 slots=0 regs_local=2 regs_eval=3 bytes=206
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0[269]; int f434; void fn_0050ab50(int); };
struct S2 { int unk0[15]; int f3c; };
struct S3 { int unk0[114]; int f1c8; int unk1cc[129]; int f3d0; S5 *fn_00507310(short); };
struct S4 { int unk0; int f4; int f8; };
struct S5 { int unk0[17]; int f44; };
extern S3 *g_005d2fa0;

void S1::fn_0050ab50(int p1)
{
    S2 *v0;
    S3 *v1;
    int v2;
    int v3;
    S4 *v4;
    int v5;
    int v6;
    S5 *v7;
    int v8;
    int v11;

    v0 = (S2 *)(int)((class CGraphicalObject *)this->f434)->GetProperties();
    if ((unsigned char)(int)((class CDataObject *)v0)->GetByteProperty(0, 0) <= 2) {
        v1 = g_005d2fa0;
        v2 = v0->f3c;
        v3 = v1->f3d0;
        v4 = (S4 *)((int *)v3)[v2];
        v5 = v4->f8;
        if (v5 <= 1) {
            goto L0050ac3d;
        }
        if (!v1->f1c8) {
            switch (p1) {
            case 3:
                goto L0050ac01;
            case 2:
                p1 = 2;
                goto L0050ac14;
            case 1:
                goto L0050ac0f;
            default:
                p1 = p1;
                goto L0050ac14;
            }
L0050ac01:
            p1 = 3;
        } else if (v5 <= 0) {
        } else {
            v6 = 0;
            do {
                v7 = g_005d2fa0->fn_00507310(((short *)v4->f4)[v6]);
                v8 = v7->f44;
                if (v8 == 6) {
                    goto L0050abde;
                }
                if (v8 == 7) {
                    goto L0050abde;
                }
                v6 = v6 + 1;
            } while (v6 < v5);
            p1 = p1;
        }
    } else {
        return;
L0050abde:
        switch (p1) {
        case 3:
            goto L0050abea;
        case 1:
            p1 = 7;
            goto L0050ac14;
        default:
            p1 = p1;
            goto L0050ac14;
        }
L0050abea:
        p1 = 6;
        goto L0050ac14;
L0050ac0f:
        p1 = 1;
    }
L0050ac14:
    for (v11 = 0; v11 < v5; v11 = v11 + 1) {
        if (g_005d2fa0->fn_00507310(((short *)v4->f4)[v11])->f44 == p1) {
            goto L0050ac3f;
        }
    }
L0050ac3d:
L0050ac3f:
    ;
}
