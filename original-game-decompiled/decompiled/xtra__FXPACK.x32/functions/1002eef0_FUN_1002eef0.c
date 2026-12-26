
/* ==== FUN_1002eef0 @ 1002eef0 ==== 
 * signature: undefined4 __stdcall FUN_1002eef0(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 1002eef0-1002ef41
 */

undefined4 FUN_1002eef0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined1 local_8 [8];
  
  piVar1 = *(int **)(param_3 + 4);
  iVar2 = FUN_1002ede0(param_1,param_2,local_8,param_3);
  if (iVar2 != 0) {
    (**(code **)(*piVar1 + 0x34))(piVar1,local_8);
    (**(code **)(*piVar1 + 0x30))(piVar1,&stack0xffffffec);
  }
  return 0xf231;
}


