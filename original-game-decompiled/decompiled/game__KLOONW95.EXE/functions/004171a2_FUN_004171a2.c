
/* ==== FUN_004171a2 @ 004171a2 ==== 
 * signature: undefined4 __stdcall FUN_004171a2(undefined4 param_1, short param_2)
 * body: 004171a2-004171ce
 */

undefined4 FUN_004171a2(undefined4 param_1,short param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  
  bVar1 = FUN_0041717c(param_1,param_2);
  uVar2 = 1;
  if (CONCAT31(extraout_var,bVar1) == 0) {
    uVar2 = FUN_00417704(param_1,0x1d,(int)param_2,0);
  }
  return uVar2;
}


