
/* ==== FUN_100068d0 @ 100068d0 ==== 
 * signature: undefined __cdecl FUN_100068d0(undefined4 param_1, int param_2, int * param_3, undefined4 param_4)
 * body: 100068d0-1000692c
 */

void __cdecl FUN_100068d0(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *unaff_EBX;
  
  iVar1 = (**(code **)(**(int **)(param_2 + 0x10) + 0x24))(*(int **)(param_2 + 0x10),param_4);
  if (iVar1 != 0) {
    *(undefined4 *)(*unaff_EBX + 0x14) = 0x3e;
    (**(code **)*unaff_EBX)(unaff_EBX);
  }
  piVar2 = FUN_10002db0(*(int **)(param_2 + 0x10),param_1,param_3);
  if (piVar2 != param_3) {
    *(undefined4 *)(*unaff_EBX + 0x14) = 0x3f;
    (**(code **)*unaff_EBX)(unaff_EBX);
  }
  return;
}


