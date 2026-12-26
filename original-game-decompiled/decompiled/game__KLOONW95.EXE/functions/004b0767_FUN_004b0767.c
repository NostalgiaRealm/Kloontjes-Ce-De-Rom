
/* ==== FUN_004b0767 @ 004b0767 ==== 
 * signature: int __stdcall FUN_004b0767(undefined4 param_1, int param_2, undefined1 * param_3)
 * body: 004b0767-004b07d6
 */

int FUN_004b0767(undefined4 param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  int *local_8;
  
  local_8 = (int *)0x0;
  if (param_2 == 0) {
    iVar2 = -0x7ffbffff;
  }
  else {
    iVar1 = FUN_004b04e3((int *)&DAT_00523fe8,&DAT_00523fd8,param_1,(int *)0x0,&local_8,param_3);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*local_8 + 0x14))(local_8,8,param_2,4,s_ImportImage_Handle_00529f94);
      iVar2 = 0;
      if (iVar1 == 0) goto LAB_004b07bc;
    }
    iVar2 = iVar1;
  }
LAB_004b07bc:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar2;
}


