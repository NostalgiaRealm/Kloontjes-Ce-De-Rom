
/* ==== FUN_00409ede @ 00409ede ==== 
 * signature: undefined __stdcall FUN_00409ede(int param_1, int param_2, int param_3)
 * body: 00409ede-00409f1f
 */

void FUN_00409ede(int param_1,int param_2,int param_3)

{
  if (param_1 == 0) {
    return;
  }
  if ((param_3 == 0) || (*(int *)(param_2 + 0x62) == 0)) {
    if (param_3 != 0) goto LAB_00409f0f;
    if (*(int *)(param_2 + 0x5e) != 0) goto LAB_00409f05;
  }
  else {
LAB_00409f05:
    FUN_00464ec1();
  }
  if (param_3 == 0) {
    return;
  }
LAB_00409f0f:
  if (*(int *)(param_2 + 0x3e) != 0) {
    FUN_00429985();
  }
  return;
}


