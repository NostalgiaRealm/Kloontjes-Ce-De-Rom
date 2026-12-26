
/* ==== FUN_004b782e @ 004b782e ==== 
 * signature: undefined __stdcall FUN_004b782e(void)
 * body: 004b782e-004b785f
 */

void FUN_004b782e(void)

{
  int *piVar1;
  
  if (DAT_0052a1ac == 0) {
    DAT_0052a1ac = DAT_0052cfc4;
  }
  piVar1 = (int *)FUN_00502f4f(8,1);
  *(int *)*piVar1 = DAT_0052cfc4;
  *(undefined4 *)(*piVar1 + 4) = DAT_0053736c;
  return;
}


