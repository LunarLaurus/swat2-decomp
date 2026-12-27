// 0x00489aa0 OPEN flags=/O2 size=45
// OPEN: DIFFERENT size differs: the object's function "?fn_00489aa0@S1@@QAEHHHH@Z" is 48 bytes, declared 45 (if the 3 extra bytes are the file's own static init and exit code, declare behind=3 on the header line); DISTANCE order=17 size=3 slots=0 regs_local=0 regs_eval=3 bytes=36
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int fn_00489aa0(int, int, int); };
int fn_00527830(void);
int __stdcall fn_0052784e(int, int, int, int, int, int);

int S1::fn_00489aa0(int p1, int p2, int p3)
{
    int v0;

L00489aa0:
    fn_00527830();
    if ((p2 - 0x37) >= 0) {
        v0 = p2 - 0x37;
        goto L00489ab3;
    }
L00489ab1:
    v0 = 0;
L00489ab3:
    return fn_0052784e(0, 0, 0, v0, p3, 6);
}
