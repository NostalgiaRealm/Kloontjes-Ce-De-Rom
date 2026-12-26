
/* ==== FUN_00424e2e @ 00424e2e ==== 
 * signature: short __stdcall FUN_00424e2e(int param_1)
 * body: 00424e2e-00424e65
 */

short FUN_00424e2e(int param_1)

{
  short sVar1;
  int iVar2;
  
  FUN_00425ad5(param_1);
  iVar2 = FUN_00427aee(param_1);
  sVar1 = FUN_00424dba(param_1,2,iVar2);
  FUN_00425afb(param_1);
  *(short *)(param_1 + 0x80) = sVar1;
  return sVar1;
}


