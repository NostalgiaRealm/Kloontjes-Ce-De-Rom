
/* ==== FUN_0045d5f5 @ 0045d5f5 ==== 
 * signature: int __stdcall FUN_0045d5f5(undefined4 * param_1, int param_2, int param_3)
 * body: 0045d5f5-0045d623
 */

int FUN_0045d5f5(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0045ce32(param_1,param_2,param_3);
    if (iVar1 == -1) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_00426a0b((int)param_1,iVar1);
    }
  }
  return iVar1;
}


