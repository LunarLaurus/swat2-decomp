// 0x00466d50 OPEN flags=/O2 size=156
// OPEN: DIFFERENT byte 7 (address 0x00466d57) differs; DISTANCE order=17 size=0 slots=0 regs_local=4 regs_eval=4 bytes=55
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
struct S1 { S4 *f0; unsigned char f4; };
struct S2 { int unk0[104]; S3 *f1a0; int unk1a4[139]; int f3d0; int unk3d4[40]; int f474; };
struct S3 { S3 *f0; int unk4; S4 *f8; };
struct S4 { int unk0[15]; char f3c; };
extern int g_00541d98;
extern S2 *g_005d2fa0;

int __stdcall fn_00466d50(S1 *p1)
{
    S2 *v0;
    int v1;
    S3 *v2;
    S3 *v4;
    S4 *v5;
    char v6;

    v0 = g_005d2fa0;
    if (v0->f474 != 1) {
        v1 = 0;
        goto L00466d75;
    }
    if (p1->f4 != 2) {
        v1 = 0;
        goto L00466d75;
    }
    v1 = 1;
L00466d75:
    v2 = v0->f1a0;
    while (v2 != 0) {
        v4 = v2->f0;
        v5 = v2->f8;
        if (!(int)((class CDataObject *)v5)->GetByteProperty(0, 0)) {
            goto L00466da8;
        }
        if ((int)((class CDataObject *)v5)->GetByteProperty(0, 0) == 1) {
            goto L00466da8;
        }
        if (!v1) {
            goto L00466dbe;
        }
L00466da8:
        if (v5 != p1->f0) {
            goto L00466dbe;
        }
        v6 = v5->f3c;
        if (v6 != 0xff) {
            return ((int *)g_005d2fa0->f3d0)[v6];
        }
L00466dbe:
        v2 = v4;
    }
    return 0;
}
