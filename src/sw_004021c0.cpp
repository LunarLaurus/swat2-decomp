// 0x004021c0 OPEN flags=/O2 size=249
// OPEN: DIFFERENT byte 29 (address 0x004021dd) differs; DISTANCE order=7 size=0 slots=0 regs_local=5 regs_eval=1 bytes=144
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
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0[86]; S5 *f158; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0[41]; int fa4; };
extern int g_00541d0c;
extern int g_00541d18;
extern S4 *g_005d2fa0;

S3 *fn_004021c0(S3 *p1, int p2)
{
    S5 *v1;
    int v2;
    S1 *v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v10;
    int v11;
    int v12;
    int v17;
    S2 loc16;
    S2 loc8;

    v1 = g_005d2fa0->f158;
    v2 = v1->fa4;
    v3 = ((S1 * (__stdcall *)(S2 *))g_00541d18)(&loc8);
    v4 = v3->f0;
    v5 = v3->f4;
    loc16.f0 = v4 / 0x10;
    loc16.f4 = v5 / 0x10;
    if ((short)(int)((class CObstructionObj *)v2)->GetVisualObstruction(*(struct tagPOINT *)&loc16)) {
        p1->f0 = v4;
        p1->f4 = v5;
        return p1;
    }
    v6 = loc16.f0;
    v7 = loc16.f4;
    v12 = v6 - 1;
    v11 = v7 + 2;
    p2 = 2 + v6;
    if ((v10 = v7 - 1) >= v11) {
        goto L00402283;
    }
    v17 = v12;
L00402251:
    if (v17 >= p2) {
        goto L0040227e;
    }
L00402257:
    loc8.f0 = v17;
    loc8.f4 = v10;
    if ((short)(int)((class CObstructionObj *)v2)->GetVisualObstruction(*(struct tagPOINT *)&loc8) == 0) {
        if (++v17 < p2) {
            goto L00402257;
        }
        v17 = v12;
L0040227e:
        if (++v10 < v11) {
            goto L00402251;
        }
L00402283:
        p1->f0 = -1;
        p1->f4 = -1;
        return p1;
    }
    p1->f0 = (v17 << 4) + 8;
    p1->f4 = (v10 << 4) + 8;
    return p1;
}
