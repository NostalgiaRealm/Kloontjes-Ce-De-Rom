
/* ==== FUN_00505900 @ 00505900 ==== 
 * signature: undefined4 __stdcall FUN_00505900(int param_1, int * param_2, undefined4 param_3)
 * body: 00505900-0050592e
 */

undefined4 FUN_00505900(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_00509490(*(int *)(param_1 + 0x14),param_2);
  if (piVar1 == (int *)0x0) {
    return 0x80040014;
  }
  uVar2 = (**(code **)(*piVar1 + 0x40))(piVar1,param_3);
  return uVar2;
}


