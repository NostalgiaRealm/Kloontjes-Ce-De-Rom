
/* ==== FUN_1000c2f9 @ 1000c2f9 ==== 
 * signature: int __stdcall FUN_1000c2f9(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 1000c2f9-1000c32d
 */

int FUN_1000c2f9(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3,&DAT_10017428,&DAT_10017438,&local_8);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


