
/* ==== FUN_00507dc0 @ 00507dc0 ==== 
 * signature: int __stdcall FUN_00507dc0(undefined4 * param_1)
 * body: 00507dc0-00507dfa
 */

int FUN_00507dc0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[4] + -1;
  param_1[4] = iVar1;
  if (iVar1 == 0) {
    FUN_00507cc0((int)param_1);
    FUN_005079f0((int)param_1);
    FUN_00506010(param_1);
    (**(code **)(*(int *)param_1[1] + 0x10))((int *)param_1[1],param_1);
  }
  return iVar1;
}


