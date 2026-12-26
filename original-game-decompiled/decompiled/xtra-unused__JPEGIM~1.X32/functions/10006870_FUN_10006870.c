
/* ==== FUN_10006870 @ 10006870 ==== 
 * signature: undefined __cdecl FUN_10006870(undefined4 param_1, int param_2, int * param_3, undefined4 param_4)
 * body: 10006870-100068cc
 */

void __cdecl FUN_10006870(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *unaff_EBX;
  
  iVar1 = (**(code **)(**(int **)(param_2 + 0x10) + 0x24))(*(int **)(param_2 + 0x10),param_4);
  if (iVar1 != 0) {
    *(undefined4 *)(*unaff_EBX + 0x14) = 0x3e;
    (**(code **)*unaff_EBX)(unaff_EBX);
  }
  piVar2 = FUN_10002d80(*(int **)(param_2 + 0x10),param_1,param_3);
  if (piVar2 != param_3) {
    *(undefined4 *)(*unaff_EBX + 0x14) = 0x3d;
    (**(code **)*unaff_EBX)(unaff_EBX);
  }
  return;
}


