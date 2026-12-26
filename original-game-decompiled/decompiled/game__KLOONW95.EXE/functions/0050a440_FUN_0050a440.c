
/* ==== FUN_0050a440 @ 0050a440 ==== 
 * signature: int __stdcall FUN_0050a440(undefined4 * param_1)
 * body: 0050a440-0050a46e
 */

int FUN_0050a440(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[2] + -1;
  param_1[2] = iVar1;
  if (iVar1 == 0) {
    FUN_0050a470((int)param_1);
    FUN_00506010(param_1);
    (**(code **)(*(int *)param_1[1] + 0x10))((int *)param_1[1],param_1);
  }
  return iVar1;
}


