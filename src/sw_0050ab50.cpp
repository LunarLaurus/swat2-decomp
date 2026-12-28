// 0x0050ab50 OPEN flags=/O2 size=247
// OPEN: DIFFERENT size differs: the object's function "?fn_0050ab50@S1@@QAEPAUS2@@H@Z" is 256 bytes, declared 247 (if the 9 extra bytes are the file's own static init and exit code, declare behind=9 on the header line); DISTANCE order=61 size=9 slots=0 regs_local=6 regs_eval=5 bytes=173
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[269]; int f434; S2 *fn_0050ab50(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[15]; int f3c; int unk40; int f44; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[114]; int f1c8; int unk1cc[129]; int f3d0; S2 *fn_00507310(short); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0; int f4; int f8; };
extern S3 *g_005d2fa0;

S2 *S1::fn_0050ab50(int p1)
{
    int v3;
    S2 *v0;
    S3 *v1;
    S4 *v4;
    int v5;
    int v6;
    S2 *v7;
    int v8;
    int v11;
    S2 *v12;

    v0 = (S2 *)(int)((class CGraphicalObject *)this->f434)->GetProperties();
    if ((unsigned char)(int)((class CDataObject *)v0)->GetByteProperty(0, 0) > 2) {
        return 0;
    }
    v1 = g_005d2fa0;
    v4 = (S4 *)((int *)v1->f3d0)[v0->f3c];
    v5 = v4->f8;
    if (v5 <= 1) {
        goto L0050ac3d;
    }
    if (v1->f1c8) {
        if (v5 < 1) {
            p1 = p1;
            goto L0050ac14;
        }
        for (v6 = 0; v6 < v5; v6 = v6 + 1) {
            v7 = g_005d2fa0->fn_00507310(((short *)(unsigned int)v4->f4)[v6]);
            v8 = v7->f44;
            if ((v8 == 6) || (v8 == 7)) {
                goto L0050abde;
            }
        }
        v3 = p1;
        p1 = v3;
        goto L0050ac14;
    }
    switch (p1) {
    case 3:
        break;
    case 2:
        p1 = 2;
        goto L0050ac14;
    case 1:
        p1 = 1;
L0050ac14:
        v11 = 0;
        while (v11 < v5) {
            v12 = g_005d2fa0->fn_00507310(((short *)v4->f4)[v11]);
            if (v12->f44 == p1) {
                return v12;
            }
            v11 += 1;
        }
L0050ac3d:
        return v0;
    default:
        goto L0050ac14;
    }
    p1 = 3;
    goto L0050ac14;
L0050abde:
    switch (v3) {
    case 3:
        break;
    case 1:
        p1 = 7;
        goto L0050ac14;
    default:
        p1 = p1;
        goto L0050ac14;
    }
    p1 = 6;
    goto L0050ac14;
}
