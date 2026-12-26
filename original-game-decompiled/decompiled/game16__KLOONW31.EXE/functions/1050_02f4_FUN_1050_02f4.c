
/* ==== FUN_1050_02f4 @ 1050:02f4 ==== 
 * signature: int __stdcall16far FUN_1050_02f4(uint param_1, int param_2, int param_3)
 * body: 1050:02f4-1050:0334
 */

int __stdcall16far FUN_1050_02f4(uint param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 < 9) {
    iVar1 = 1;
  }
  else {
    iVar1 = FUN_1050_028e(param_1,1);
  }
  iVar2 = FUN_1050_028e(param_1,param_2 + -1);
  iVar3 = FUN_1050_028e(param_1,param_3);
  return iVar1 - (iVar3 - iVar2);
}


