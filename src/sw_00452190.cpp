// 0x00452190 OPEN flags=/O2 size=23
// OPEN: DIFFERENT size differs: the object's function "?fn_00452190@S1@@QAEHXZ" is 16 bytes, declared 23; DISTANCE order=14 size=7 slots=0 regs_local=0 regs_eval=0 bytes=8
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
struct S1 { int fn_00452190(void); };
int fn_005276f2(void);
int fn_00527890(void);

int S1::fn_00452190(void)
{
    fn_00527890();
    return fn_005276f2();
}
