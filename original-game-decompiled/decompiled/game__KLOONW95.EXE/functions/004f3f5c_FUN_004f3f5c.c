
/* ==== FUN_004f3f5c @ 004f3f5c ==== 
 * signature: undefined4 __stdcall FUN_004f3f5c(uint * param_1)
 * body: 004f3f5c-004f3fa7
 */

undefined4 FUN_004f3f5c(uint *param_1)

{
  short sVar1;
  int iVar2;
  undefined4 local_8;
  
  DAT_00535fe8 = 0;
  sVar1 = FUN_004161a3(1);
  iVar2 = FUN_004f3b79(sVar1);
  local_8 = FUN_00490da1(DAT_0052e602,iVar2,param_1);
  if (DAT_00535fe8 != 0) {
    FUN_00502f6f(&local_8);
  }
  return local_8;
}


