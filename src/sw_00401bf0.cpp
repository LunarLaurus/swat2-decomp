// 0x00401bf0 OPEN flags=/O2 size=196
// OPEN: DIFFERENT size differs: the object's function "?fn_00401bf0@@YAHPAUS3@@PAUS4@@@Z" is 160 bytes, declared 196; DISTANCE order=59 size=36 slots=2 regs_local=3 regs_eval=4 bytes=136
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; };
struct S3 { int unk0[101]; S5 *f194; };
struct S4 { int fn_00525000(void); };
struct S5 { int unk0; int f4; int f8; };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); virtual int vf6(int, int); };
struct S7 { int f0; int unk4; };
struct S8 { int f0; int unk4; };
extern int g_00541d18;

int fn_00401bf0(S3 *p1, S4 *p2)
{
    int v0;
    S5 *v1;
    int v2;
    int v4;
    int v5;
    S6 *v6;
    S1 *v7;
    S2 *v8;
    S7 loc16;
    S8 loc8;

    v0 = p2->fn_00525000();
    v1 = p1->f194;
    if (v1->f8 <= 0) {
        return 0;
    }
    v2 = g_00541d18;
    v4 = 0;
    do {
        v5 = v1->f4;
        v6 = (S6 *)((int *)v5)[v4];
        if (v6->vf5() == 0xe) {
            v7 = ((S1 * (__stdcall *)(int))v2)((int)&loc16);
            if (v6->vf6(v7->f0, v7->f4) != 0) {
                return 1;
            }
            if (v0) {
                v8 = ((S2 * (__stdcall *)(int))v2)((int)&loc8);
                if (v6->vf6(v8->f0, v8->f4) != 0) {
                    return 1;
                }
            }
        }
        v4 += 1;
        v1 = p1->f194;
    } while (v4 < v1->f8);
    return 0;
}
