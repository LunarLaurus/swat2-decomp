// 0x00449660 OPEN flags=/O2 size=151
// OPEN: DIFFERENT size differs: the object's function "?fn_00449660@@YAPAUS2@@PAUS1@@@Z" is 160 bytes, declared 151 (if the 9 extra bytes are the file's own static init and exit code, declare behind=9 on the header line); DISTANCE order=32 size=9 slots=0 regs_local=8 regs_eval=0 bytes=128
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
struct S1 { int unk0; int f4; int f8; int unkc[12]; int f3c; };
struct S2 { int unk0[17]; S1 *f44; };
struct S3 { int unk0[244]; int f3d0; S2 *fn_00507340(short); };
extern S3 *g_005d2fa0;

S2 *fn_00449660(S1 *p1)
{
    S3 *v0;
    int v1;
    int v2;
    int v6;
    S2 *v8;
    S1 *v9;
    int v10;
    int v11;
    S1 *v12;
    S1 *v13;
    S2 *v14;
    S1 *v15;
    S2 *v17;

    v0 = g_005d2fa0;
    v1 = p1->f3c;
    v2 = v0->f3d0;
    p1 = (S1 *)((int *)v2)[v1];
    p1 = p1;
    if (p1->f8 <= 0) {
        v17 = 0;
    } else {
        v14 = 0;
        v6 = 0;
        v15 = p1;
        goto L00449693;
        do {
L00449693:
            v8 = g_005d2fa0->fn_00507340(((short *)p1->f4)[v6]);
            if ((int)((class CDataObject *)v8)->GetByteProperty(0x16, 0) != 0) {
            } else if (v14) {
                v9 = v8->f44;
                v10 = (int)v9 - 3;
                v11 = -(v10 != 0);
                v12 = (S1 *)(v11 & (int)v9);
                if ((int)v12 >= (int)v15) {
                } else {
                    v14 = v8;
                    v15 = v12;
                }
            } else {
                v13 = v8->f44;
                v14 = v8;
                v15 = (int)v13 != 3 ? v13 : 0;
            }
            v6 += 1;
        } while (v6 < p1->f8);
    }
    return v17;
}
