// 0x00523c50 OPEN flags=/O2 size=125
// OPEN: DIFFERENT size differs: the object's function "?fn_00523c50@S1@@QAEHHHH@Z" is 128 bytes, declared 125 (if the 3 extra bytes are the file's own static init and exit code, declare behind=3 on the header line); DISTANCE order=21 size=3 slots=0 regs_local=0 regs_eval=3 bytes=77
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S2 *fn_00442850(void); int fn_00442980(S3 *); int fn_00523c50(int, int, int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; int f14; };
struct S3 { int f0; int f4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; };
extern int g_00542428;
extern int g_005d0900;
S3 *fn_005272b0(int);
int __stdcall fn_0052760e(int);

int S1::fn_00523c50(int p1, int p2, int p3)
{
    S2 *v0;
    S2 *v1;
    int v2;
    int v3;
    S3 *v4;

    v0 = this->fn_00442850();
    if (v0->f14 != 0) {
        v2 = v0->f14;
    } else {
        v1 = this->fn_00442850();
        if (!v1->f10) {
            goto L00523c80;
        }
        v2 = v1->f10;
    }
    v3 = fn_0052760e((int)&g_005d0900);
    if (v3 != 0) {
    } else {
L00523c80:
        v4 = fn_005272b0(0x28);
        if (v4) {
            v4->f4 = 0;
            v4->f1c = 0;
            v4->f20 = 0;
            v4->f0 = (int)&g_00542428;
        } else {
            v4 = 0;
        }
        v4->f8 = p2;
        v4->f24 = p3;
        v4->f4 = 0x13;
        v4->f1c = p1;
        v4->f20 = 0;
        v3 = this->fn_00442980(v4);
    }
    return v3;
}
