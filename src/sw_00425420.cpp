// 0x00425420 OPEN flags=/O2 /GX size=140
// OPEN: DIFFERENT size differs: the object's function "?fn_00425420@S3@@QAEDHPAUS4@@@Z" is 176 bytes, declared 140 (if the 36 extra bytes are the file's own static init and exit code, declare behind=36 on the header line); DISTANCE order=40 size=36 slots=0 regs_local=4 regs_eval=4 bytes=85
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; int f4; int unk8[11]; };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual char vf16(S1 *, int, int); };
struct S3 { int unk0[32]; int f80; int f84; char fn_00425420(int, S4 *); };
struct S4 { int f0; int f4; };
extern int g_00541ce4;
extern int g_00541ce8;

char S3::fn_00425420(int p1, S4 *p2)
{
    int v0;
    int v1;
    S1 loc52;

    ((int (*)(int, int, int, int, S1 *))g_00541ce8)(p1, (int)this + 0xbc, this->f80, this->f84, &loc52);
    v0 = g_00541ce4;
    do {
        v1 = ((int (*)(S1 *))v0)(&loc52);
        if (!((S2 *)((int)this + 0x88))->vf16(&loc52, 1, 0)) {
            p2->f0 = loc52.f0;
            p2->f4 = loc52.f4;
            return 1;
        }
    } while (!(char)!v1);
    return 0;
}
