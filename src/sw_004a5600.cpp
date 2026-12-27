// 0x004a5600 OPEN flags=/O2 size=74
// OPEN: DIFFERENT size differs: the object's function "?fn_004a5600@S2@@QAEHXZ" is 80 bytes, declared 74 (if the 6 extra bytes are the file's own static init and exit code, declare behind=6 on the header line); DISTANCE order=13 size=6 slots=0 regs_local=0 regs_eval=0 bytes=17
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_0051bbd0(void); };
struct S2 { int unk0[193]; int f304; int f308; int fn_004a5600(void); };
int fn_005273d0(int);
int __stdcall fn_00527ba2(int, int);

int S2::fn_004a5600(void)
{
    int v0;
    int v3;
    int v1;

    v0 = this->f308;
    for (v1 = 0; v1 < v0; v1 += 1) {
        if (v3 = ((int *)this->f304)[v1]) {
            fn_005273d0(v3);
        }
    }
    fn_00527ba2(0, -1);
    return ((S1 *)((int)this + 0x13d0))->fn_0051bbd0();
}
