// 0x00408a70 OPEN flags=/O2 size=188
// OPEN: DIFFERENT size differs: the object's function "?fn_00408a70@@YGDPAUS1@@PAUS2@@@Z" is 192 bytes, declared 188 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=32 size=4 slots=0 regs_local=0 regs_eval=0 bytes=68
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; int f4; int f8; int fc; };
struct S2 { S3 *fn_004433f0(void); };
struct S3 { int unk0; int f4; S2 *f8; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual int vf8(S5 *); };
struct S5 { int f0; int f4; int f8; int fc; };
extern int g_00541d94;

char __stdcall fn_00408a70(S1 *p1, S2 *p2)
{
    S3 *v0;
    S2 *v1;
    int v2;
    int v3;
    S4 *v4;
    int v5;
    int v6;
    S5 loc16;

    v0 = p2->fn_004433f0();
    v1 = v0->f8;
    p2 = v1;
    if ((int)v1 <= 0) {
        return 0;
    }
    v2 = 0;
    do {
        v3 = v0->f4;
        v4 = (S4 *)((int *)v3)[v2];
        v5 = (int)((class CGraphicalObject *)v4)->GetProperties();
        if (!v5) {
            goto L00408aff;
        }
        if ((int)((class CDataObject *)v5)->GetByteProperty(0, 0) == 0x13) {
            goto L00408aff;
        }
        v4->vf8(&loc16);
        if (p1->f4 > loc16.fc) {
            goto L00408af9;
        }
        if (p1->fc < loc16.f4) {
            goto L00408af9;
        }
        if (p1->f0 > loc16.f8) {
            goto L00408af9;
        }
        if (p1->f8 < loc16.f0) {
            goto L00408af9;
        }
        v6 = 1;
        goto L00408afb;
L00408af9:
        v6 = 0;
L00408afb:
        if ((char)v6 != 0) {
            return 1;
        }
L00408aff:
        v2 = v2 + 1;
    } while (v2 < (int)p2);
    return 0;
}
