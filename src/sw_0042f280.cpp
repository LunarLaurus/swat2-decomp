// 0x0042f280 OPEN flags=/O2 size=227
// OPEN: DIFFERENT size differs: the object's function "?fn_0042f280@@YAXH@Z" is 112 bytes, declared 227; DISTANCE order=39 size=115 slots=0 regs_local=5 regs_eval=2 bytes=83
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; S3 *f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; int unk24; };
struct S2 { int f0; int f4; };
struct S3 { S3 *f0; int unk4; int f8; };
struct S4 { int unk0[85]; S5 *f154; };
struct S5 { int unk0[12]; int f30; };
extern int g_00541b58;
extern int g_00541c1c;
extern S4 *g_005d2fa0;
char fn_00405d40(int);
int __stdcall fn_0052760e(int);
int fn_00527794(void);
int __stdcall fn_005277a0(int);
int fn_005277f4(void);

void fn_0042f280(int p1)
{
    S2 *v0;
    S3 *v1;
    S3 *v3;
    int v4;
    S1 loc40;

    fn_005277a0(0xa);
    fn_005277f4();
    if (((int (__stdcall *)(int, int, S1 *))g_00541c1c)(v0->f0, v0->f4, &loc40)) {
        v1 = loc40.f4;
        while (v1 != 0) {
            v3 = v1->f0;
            v4 = v1->f8;
            if (fn_0052760e(g_00541b58)) {
                if (!fn_00405d40(v4)) {
                    goto L0042f315;
                }
                if (p1 != v4) {
                    goto L0042f33e;
                }
            }
L0042f315:
            v1 = v3;
        }
    }
    fn_00527794();
    return;
L0042f33e:
    fn_00527794();
}
