// 0x0044c660 OPEN flags=/O2 size=60
// OPEN: DIFFERENT size differs: the object's function "?fn_0044c660@S1@@QAEXXZ" is 48 bytes, declared 60; DISTANCE order=4 size=12 slots=0 regs_local=0 regs_eval=0 bytes=22
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[30]; S3 *f78; int fn_0044b7f0(int, int, int); void fn_0044c660(void); };
struct S2 { int unk0[273]; int f444; };
struct S3 { int fn_00407b70(int); };
extern S2 *g_005d2fa0;
int __stdcall fn_00479b60(int);
int fn_005278b4(void);

void S1::fn_0044c660(void)
{
    this->f78->fn_00407b70(0);
    if (fn_00479b60(0)) {
        this->fn_0044b7f0(3, 0x9b, 0x13);
    }
    fn_005278b4();
}
