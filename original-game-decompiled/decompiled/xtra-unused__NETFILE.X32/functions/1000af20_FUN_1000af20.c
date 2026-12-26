
/* ==== FUN_1000af20 @ 1000af20 ==== 
 * signature: int __stdcall FUN_1000af20(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1000af20-1000afad
 */

int FUN_1000af20(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int local_4;
  
  local_4 = 0;
  iVar1 = *(int *)(param_1 + 4);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  if (*(int *)(iVar1 + 0x2c) == 0) {
    local_4 = -0x7ffbffb0;
  }
  else {
    if ((*(int *)(iVar1 + 0x1c) == 1) && (*(int *)(iVar1 + 0x24) != 0)) {
      local_4 = FUN_1000b830(param_1);
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(iVar1 + 0x3c);
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(iVar1 + 0x40);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return local_4;
}


