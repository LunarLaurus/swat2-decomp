// 0x0044b840 OPEN flags=/O2 size=158
// OPEN: DIFFERENT size differs: the object's function "?fn_0044b840@S1@@QAEHXZ" is 96 bytes, declared 158; DISTANCE order=16 size=62 slots=0 regs_local=1 regs_eval=0 bytes=64
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { S5 *fn_00407530(int, int, int, int, int, int, int, int); int fn_0044b840(void); };
struct S2 { int unk0[87]; S3 *f15c; };
struct S3 { int unk0[213]; S4 *f354; };
struct S4 { int fn_00447760(void); };
struct S5 { int fn_00407b70(int); };
extern int g_00577668;
extern S2 *g_005d2fa0;
S1 *fn_005272b0(int);
int fn_005278b4(void);

int S1::fn_0044b840(void)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    S1 *v3;
    S5 *v4;

    v0 = g_005d2fa0;
    v1 = v0->f15c;
    if (!v1) {
        v3 = this;
    } else {
        v2 = v1->f354;
        if (!v2) {
            v3 = this;
        } else {
            v3 = fn_005272b0(0x80);
            if (v3) {
                v4 = v3->fn_00407530((int)&g_00577668, 0, 1, 0, 0, 0, 0, 1);
            } else {
                v4 = 0;
            }
            v4->fn_00407b70(1);
            v2->fn_00447760();
        }
    }
    return fn_005278b4();
}
