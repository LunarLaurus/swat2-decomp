// 0x0043d920 OPEN flags=/O2 size=133
// OPEN: DIFFERENT size differs: the object's function "?fn_0043d920@S1@@QAEHXZ" is 80 bytes, declared 133; DISTANCE order=26 size=53 slots=0 regs_local=1 regs_eval=0 bytes=54
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int f4; S2 *f8; int fn_0043d920(void); int fn_0043edd0(void); };
struct S2 { int unk0[72]; S3 *f120; };
struct S3 { int fn_00407a90(void); };
extern int g_00541d94;
extern int g_00541d9c;
extern int g_00545dc0;
extern int g_00545dc8;

int S1::fn_0043d920(void)
{
    this->f0 = (int)&g_00545dc8;
    this->f4 = (int)&g_00545dc0;
    ((int (__stdcall *)(int, int))g_00541d94)(0x19, 0);
    ((int (*)(void))g_00541d9c)();
    if (this->f8->f120) {
        this->f8->f120->fn_00407a90();
        this->f8->f120 = 0;
    }
    return this->fn_0043edd0();
}
