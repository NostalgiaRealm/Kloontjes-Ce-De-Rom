
/* ==== FUN_1150_0ade @ 1150:0ade ==== 
 * signature: int __stdcall16far FUN_1150_0ade(long * param_1, int param_2)
 * body: 1150:0ade-1150:0af4;1150:0af6-1150:0b35
 */

int __stdcall16far FUN_1150_0ade(long *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  
  if (param_2 == 0 && param_1 == (long *)0x0) {
    return 0;
  }
  lVar3 = FUN_1150_0692((long *)CONCAT22(param_2,param_1),1,(long)*(int *)((int)*param_1 + 0x5e));
  iVar1 = (int)lVar3;
  if ((iVar1 != 0) && (uVar2 = FUN_1150_0a9c(param_1,param_2), (char)uVar2 != '\r')) {
    return iVar1;
  }
  lVar3 = FUN_1238_02ba(param_1,param_2);
  return iVar1 + (int)lVar3;
}


