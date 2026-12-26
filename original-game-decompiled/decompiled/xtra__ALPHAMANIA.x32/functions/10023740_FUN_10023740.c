
/* ==== FUN_10023740 @ 10023740 ==== 
 * signature: undefined4 __fastcall FUN_10023740(int * param_1)
 * body: 10023740-100237d2
 */

undefined4 __fastcall FUN_10023740(int *param_1)

{
  int iVar1;
  int local_4;
  
  if (param_1[0x26] != 0) {
    return 1;
  }
  if (param_1[0x2d] != 0) {
    return 0;
  }
  local_4 = FUN_10023c90((int)param_1);
  if (local_4 != 0) {
    param_1[0x2d] = 1;
    return 0;
  }
  iVar1 = FUN_1001f540((void *)param_1[10],&local_4);
  if (iVar1 != 8) {
    if (iVar1 != 0x10) {
      return 1;
    }
    (**(code **)(*param_1 + 0x20))();
    return 1;
  }
  (**(code **)(*param_1 + 0x14))(*(undefined4 *)(param_1[10] + 4));
  return 1;
}


