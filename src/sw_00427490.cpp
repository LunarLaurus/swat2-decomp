// 0x00427490 OPEN flags=/O2 size=176
// OPEN: DIFFERENT byte 0 (address 0x00427490) differs; DISTANCE order=47 size=0 slots=0 regs_local=18 regs_eval=8 bytes=158
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; int f8; };
struct S2 { int f0; unsigned int f4; };
struct S3 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int f0; int f4; int unk8[11]; };
extern int g_00541ce4;
extern int g_00541ce8;
int fn_004275d0(int, int);

void fn_00427490(S1 *p1, int p2)
{
    int v0;
    S1 *v1;
    int v3;
    int v4;
    int v8;
    int v6;
    int v9;
    S3 loc68;
    S2 loc60;
    S4 loc52;

    if ((int)(v1 = (S1 *)(p1->f8 - 1)) >= 0) {
        v0 = ((int *)(v4 = (p1 = v1)->f4))[(int)v1];
        loc60.f4 = v0;
        v3 -= 1;
        loc60.f0 = (int)((int *)v4)[(int)v1 - 1];
        if (fn_004275d0(v6, v0) != v6) {
            return;
        }
        loc68.f4 = ((int *)(v8 = p1->f4))[0];
        loc68.f0 = ((int *)v8)[0 - 1];
        ((int (*)(S2 *, S3 *, int, int, S4 *))g_00541ce8)(&loc60, &loc68, 1, 1, &loc52);
        if (p2 > 0) {
            v9 = g_00541ce4;
            do {
                ((int (*)(S4 *))v9)(&loc52);
                p2 = p2 - 1;
            } while (p2 != 0);
        }
        ((int *)p1->f4)[(int)p1] = loc52.f4;
        ((int *)p1->f4)[v3] = loc52.f0;
    }
}
