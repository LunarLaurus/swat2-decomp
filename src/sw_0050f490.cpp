// 0x0050f490 OPEN flags=/O2 size=303
// OPEN: DIFFERENT size differs: the object's function "?fn_0050f490@@YGXPAUS3@@@Z" is 320 bytes, declared 303 (if the 17 extra bytes are the file's own static init and exit code, declare behind=17 on the header line); DISTANCE order=57 size=17 slots=0 regs_local=8 regs_eval=7 bytes=210
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[15]; int f3c; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0[244]; int f3d0; S3 *fn_00507310(short); int fn_00507d60(S3 *); int fn_005086e0(void); S3 *fn_005086f0(void); int fn_00508710(S3 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0; int f4; int f8; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int f0; int unk4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S7 { int f0; int unk4; };
extern int g_00541d18;
extern int g_00541d1c;
extern S4 *g_005d2fa0;

void __stdcall fn_0050f490(S3 *p1)
{
    unsigned short v7;
    S4 *v3;
    int v0;
    int v1;
    S3 *v2;
    S4 *v4;
    int v5;
    int v6;
    int v10;
    int v11;
    S5 *v12;
    int v13;
    S1 *v16;
    S2 *v17;
    int v18;
    int v20;
    S3 *v22;
    S6 loc16;
    S7 loc8;

    v1 = g_005d2fa0->fn_005086e0();
    if (v1) {
        v2 = g_005d2fa0->fn_005086f0();
        if (p1 != v2) {
            return;
        }
        v4 = g_005d2fa0;
        v5 = v2->f3c;
        v6 = v4->f3d0;
        v12 = (S5 *)((int *)v6)[v5];
        v3 = g_005d2fa0;
        v10 = v12->f8;
        if (v10 > 1) {
            p1 = 0;
            if (v10 <= 0) {
                v22 = 0;
            } else {
                v11 = g_00541d18;
                v13 = 0;
                v20 = 0xf423f;
                goto L0050f510;
                do {
L0050f510:
                    v7 = (unsigned short)(int)g_005d2fa0->fn_00507310(((short *)v12->f4)[v13]);
                    if ((S3 *)v7 == v2) {
                    } else if ((int)((class CDataObject *)(S3 *)v7)->GetByteProperty(0x18, 0) != 0) {
                    } else if ((int)((class CDataObject *)(S3 *)v7)->GetByteProperty(0x16, 0) != 0) {
                    } else if (!g_005d2fa0->fn_00508710((S3 *)v7)) {
                    } else {
                        v18 = ((int (*)(int, int))g_00541d1c)(v17->f0, v17->f4);
                        v0 = (v16 = ((S1 * (__stdcall *)(int))v11)((int)&loc16))->f0;
                        v17 = ((S2 * (__stdcall *)(int, int, int))v11)((int)&loc8, v0, v16->f4);
                        if (v20 <= v18) {
                        } else {
                            v20 = v18;
                        }
                    }
                    v13 += 1;
                } while (v13 < v10);
            }
            if (!v22) {
                return;
            }
            v3->fn_00507d60(v22);
        }
    }
}
