
/* ==== FUN_00506410 @ 00506410 ==== 
 * signature: undefined4 __stdcall FUN_00506410(int * param_1, int * param_2, undefined4 * param_3)
 * body: 00506410-0050648e
 */

undefined4 FUN_00506410(int *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  iVar1 = FUN_00504780(param_2,(int *)&DAT_00523668);
  if (iVar1 != 0) {
    *param_3 = param_1;
    (**(code **)(*param_1 + 4))(param_1);
    return 0;
  }
  piVar2 = (int *)param_1[1];
  iVar1 = (**(code **)(*piVar2 + 0x38))(piVar2);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_005062f0(iVar1,(int *)param_1[4],param_2,(undefined4 *)0x0);
  }
  if (piVar2 == (int *)0x0) {
    return 0x80040004;
  }
  uVar3 = (**(code **)(*piVar2 + 0x24))(piVar2,param_1,param_1[4],param_2,param_3);
  return uVar3;
}


