// 0x00523bc0 OPEN flags=/O2 size=139
// OPEN: DIFFERENT size differs: the object's function "?fn_00523bc0@S1@@QAEHHHHHH@Z" is 144 bytes, declared 139 (if the 5 extra bytes are the file's own static init and exit code, declare behind=5 on the header line); DISTANCE order=23 size=5 slots=0 regs_local=0 regs_eval=3 bytes=91
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S2 *fn_00442850(void); int fn_00442980(S3 *); int fn_00523bc0(int, int, int, int, int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; int f14; };
struct S3 { int f0; int f4; int f8; int fc; int f10; int unk14; int unk18; int f1c; int f20; int f24; };
extern int g_00542428;
extern int g_005d0900;
S3 *fn_005272b0(int);
int __stdcall fn_0052760e(int);

int S1::fn_00523bc0(int p1, int p2, int p3, int p4, int p5)
{
    S2 *v0;
    S2 *v2;
    int v3;
    S3 *v6;
    int v8;

    v0 = this->fn_00442850();
    v3 = v0->f14;
    if (v3 != 0) {
    } else {
        v2 = this->fn_00442850();
        v3 = v2->f10;
        if (!v3) {
            goto L00523bf0;
        }
    }
    v8 = fn_0052760e((int)&g_005d0900);
    if (v8 != 0) {
    } else {
L00523bf0:
        v6 = fn_005272b0(0x28);
        if (v6) {
            v6->f4 = 0;
            v6->f1c = 0;
            v6->f20 = 0;
            v6->f0 = (int)&g_00542428;
        } else {
            v6 = 0;
        }
        v6->f8 = p4;
        v6->fc = p1;
        v6->f10 = p2;
        v6->f24 = p5;
        v6->f4 = 0x13;
        v6->f20 = p3;
        v6->f1c = 0;
        v8 = this->fn_00442980(v6);
    }
    return v8;
}
