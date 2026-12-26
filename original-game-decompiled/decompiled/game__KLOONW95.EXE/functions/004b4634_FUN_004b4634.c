
/* ==== FUN_004b4634 @ 004b4634 ==== 
 * signature: int __stdcall FUN_004b4634(int * param_1)
 * body: 004b4634-004b4670
 */

int FUN_004b4634(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    FUN_004b47e3(param_1);
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_00528088 = DAT_00528088 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}


