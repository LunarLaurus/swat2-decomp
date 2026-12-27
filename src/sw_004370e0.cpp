// 0x004370e0 OPEN flags=/O2 size=132
// OPEN: DIFFERENT size differs: the object's function "?fn_004370e0@S1@@QAEHXZ" is 80 bytes, declared 132; DISTANCE order=18 size=52 slots=0 regs_local=1 regs_eval=0 bytes=48
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int f4; S3 *f8; int fn_004370e0(void); int fn_0043edd0(void); };
struct S2 { int fn_0051ad80(int); };
struct S3 { int unk0[71]; int f11c; };
extern int g_005456e0;
extern int g_005456e8;
extern int g_00545708;
extern int g_00545710;
extern S2 *g_005d313c;

int S1::fn_004370e0(void)
{
L004370e0:
    this->f0 = (int)&g_005456e8;
    this->f4 = (int)&g_005456e0;
    if (!this->f8->f11c) {
        goto L00437138;
    }
L0043711f:
    g_005d313c->fn_0051ad80(this->f8->f11c);
    this->f8->f11c = 0;
L00437138:
    this->f0 = (int)&g_00545710;
    this->f4 = (int)&g_00545708;
    return this->fn_0043edd0();
}
