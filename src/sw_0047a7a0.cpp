// 0x0047a7a0 OPEN flags=/O2 size=108
// OPEN: DIFFERENT size differs: the object's function "?fn_0047a7a0@@YAHPAUS3@@PAUS2@@@Z" is 112 bytes, declared 108 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=17 size=4 slots=0 regs_local=0 regs_eval=0 bytes=66
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; int f4; };
struct S2 { int unk0; int f4; int f8; };
struct S3 { int unk0[10]; int f28; };
struct S4 { int f0; int unk4; };
extern int g_00541cf4;
extern int g_00541d18;
extern int g_005d2fa0;
int fn_0047a720(S3 *, int);
int __stdcall fn_00527620(int, int);

int fn_0047a7a0(S3 *p1, S2 *p2)
{
    S1 *v0;
    int v2;
    int v4;
    S4 loc8;

    v0 = ((S1 * (__stdcall *)(int, int, S2 *, int))g_00541d18)((int)&loc8, p1->f28, p2, 1);
    ((int (__stdcall *)(int, int))g_00541cf4)(v0->f0, v0->f4);
    v4 = p2->f8;
    if (v4 <= 0) {
    } else {
        for (v2 = 0; v2 < v4; v2 = v2 + 1) {
            if (fn_0047a720(p1, ((int *)p2->f4)[v2]) != 0) {
            } else {
                fn_00527620(v2, 1);
                v2 = v2 - 1;
            }
            v4 = p2->f8;
        }
    }
    return v4;
}
