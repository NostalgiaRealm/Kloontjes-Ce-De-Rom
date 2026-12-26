
/* ==== FUN_00493cb1 @ 00493cb1 ==== 
 * signature: undefined4 __stdcall FUN_00493cb1(undefined4 * param_1, int param_2)
 * body: 00493cb1-00493cdf
 */

undefined4 FUN_00493cb1(undefined4 *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined3 extraout_var;
  
  FUN_00413045(*param_1);
  iVar2 = FUN_0041708d(*param_1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    bVar1 = FUN_00413ca0(iVar2,param_2);
    uVar3 = FUN_00493c6c(CONCAT31(extraout_var,bVar1));
  }
  return uVar3;
}


