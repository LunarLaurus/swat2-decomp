// 0x00427350 OPEN flags=/O2 size=316
// OPEN: DIFFERENT size differs: the object's function "?fn_00427350@@YAHPAUS4@@@Z" is 320 bytes, declared 316 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=74 size=4 slots=10 regs_local=1 regs_eval=5 bytes=203
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CMap;
class __declspec(dllimport) CMap { public: unsigned int GetXSize(void); unsigned int GetYSize(void); };
struct S1 { int unk0[86]; S5 *f158; };
struct S2 { int unk0[86]; int f158; };
struct S3 { int unk0[86]; int f158; };
struct S4 { int f0; int f4; };
struct S5 { int unk0[41]; int fa4; };
extern int g_00541cfc;
extern int g_00541d08;
extern int g_00541d1c;
int fn_00427540(int, int);

int fn_00427350(S4 *p1)
{
    int v0;
    int v1;
    int v2;
    int v5;
    int v6;
    int v7;
    S2 *v8;
    int v9;
    S3 *v10;
    int v11;
    int v12;
    S4 *v13;
    S4 *v14;
    int v15;
    int v16;
    int v17;
    int v18;
    int v19;
    int v20;
    int v21;
    int v22;
    int v23;
    S4 *v24;

    v0 = g_00541cfc;
    v1 = p1->f0;
    v2 = p1->f4;
    v5 = v1 >> 4;
    v6 = v2 >> 4;
    v7 = ((S1 * (*)(void))v0)()->f158->fa4;
    v8 = ((S2 * (*)(void))v0)();
    v9 = v8->f158;
    v10 = ((S3 * (*)(void))v0)();
    v11 = v10->f158;
    (int)((class CMap *)v9)->GetYSize();
    (int)((class CMap *)v11)->GetXSize();
    v12 = 0x270f;
    v13 = p1;
    p1 = 0;
    v14 = 0;
    goto L004273c1;
L004273ee:
    v15 = v6 - 1;
L004273f1:
    v17 = v15;
    v18 = v5 - 1;
L004273f2:
    if (((int (__stdcall *)(int, int))g_00541d08)(v18, v17) == 0) {
        v19 = v17 << 4;
        v20 = v18 << 4;
        v21 = v19 + 8;
        v22 = v20 + 8;
        if (fn_00427540(v22, v21) != 0) {
            goto L00427443;
        }
        v23 = ((int (*)(int, int, int, int))g_00541d1c)(v1, v2, v22, v21);
        if (v12 <= v23) {
            goto L00427443;
        }
        v13->f0 = v22;
        v13->f4 = v21;
        v12 = v23;
    }
L00427443:
    v24 = (S4 *)((int)p1 + 1);
    p1 = v24;
    if ((int)v24 < 8) {
        v14 = p1;
L004273c1:
        if ((unsigned int)(int)v14 > 7) {
            v17 = v6;
            v18 = v5;
            goto L004273f2;
        }
        switch ((int)v14) {
        case 0:
            goto L004273d3;
        case 1:
            v17 = v6 - 1;
            v18 = v5 + 1;
            goto L004273f2;
        case 2:
            v16 = v6;
            goto L004273e1;
        case 3:
            v16 = v6 + 1;
L004273e1:
            v17 = v16;
            v18 = v5 + 1;
            goto L004273f2;
        case 4:
            v17 = v6 + 1;
            v18 = v5;
            goto L004273f2;
        case 5:
            v15 = v6 + 1;
            goto L004273f1;
        case 6:
            v15 = v6;
            goto L004273f1;
        case 7:
            goto L004273ee;
        }
L004273d3:
        v17 = v6 - 1;
        v18 = v5;
        goto L004273f2;
    }
    return v12 != 0x270f;
}
