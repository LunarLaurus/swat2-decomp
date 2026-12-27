// 0x004021c0 OPEN flags=/O2 size=249
// OPEN: DIFFERENT size differs: the object's function "?fn_004021c0@@YAPAUS3@@PAU1@H@Z" is 256 bytes, declared 249 (if the 7 extra bytes are the file's own static init and exit code, declare behind=7 on the header line); DISTANCE order=44 size=7 slots=0 regs_local=9 regs_eval=12 bytes=205
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CObstructionObj;
struct tagPOINT;
class __declspec(dllimport) CObstructionObj { public: unsigned short GetVisualObstruction(struct tagPOINT &); };
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; };
struct S3 { int f0; int f4; };
struct S4 { int unk0[86]; S5 *f158; };
struct S5 { int unk0[41]; int fa4; };
extern int g_00541d0c;
extern int g_00541d18;
extern S4 *g_005d2fa0;

S3 *fn_004021c0(S3 *p1, int p2)
{
    S4 *v0;
    S5 *v1;
    int v2;
    S1 *v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v10;
    int v11;
    int v17;
    S2 loc16;
    S2 loc8;

    v0 = g_005d2fa0;
    v1 = v0->f158;
    v2 = v1->fa4;
    v3 = ((S1 * (__stdcall *)(S2 *))g_00541d18)(&loc8);
    v4 = v3->f0;
    v5 = v3->f4;
    loc16.f0 = v4 / 0x10;
    loc16.f4 = v5 / 0x10;
    if (!(short)(int)((class CObstructionObj *)v2)->GetVisualObstruction(*(struct tagPOINT *)&loc16)) {
        v6 = loc16.f0;
        v7 = loc16.f4;
        v8 = v6 - 1;
        v11 = v7 + 2;
        v10 = v7 - 1;
        p2 = v6 + 2;
        v17 = v8;
        for (; v10 < v11; v10 = v10 + 1) {
            if (v17 >= p2) {
                goto L0040227e;
            }
            do {
                loc8.f0 = v17;
                loc8.f4 = v10;
                if ((short)(int)((class CObstructionObj *)v2)->GetVisualObstruction(*(struct tagPOINT *)&loc8) != 0) {
                    p1->f4 = (v10 << 4) + 8;
                    p1->f0 = (v17 << 4) + 8;
                    return p1;
                }
                v17 = v17 + 1;
            } while (v17 < p2);
            v17 = v8;
L0040227e:
            ;
        }
        p1->f0 = -1;
        p1->f4 = -1;
        return p1;
    }
    p1->f0 = v4;
    p1->f4 = v5;
    return p1;
}
