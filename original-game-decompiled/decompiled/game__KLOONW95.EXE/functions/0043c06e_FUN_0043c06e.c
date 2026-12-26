
/* ==== FUN_0043c06e @ 0043c06e ==== 
 * signature: undefined4 __stdcall FUN_0043c06e(undefined4 * param_1)
 * body: 0043c06e-0043c109
 */

undefined4 FUN_0043c06e(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int local_14;
  undefined4 *local_10;
  int *local_c;
  int local_8;
  
  local_14 = DAT_00527a74;
  uVar2 = 0;
  local_c = (int *)0x0;
  local_8 = 0;
  local_10 = (undefined4 *)0x0;
  FUN_0043bf9a(&local_14,(uint *)&local_c);
  iVar1 = FUN_0043bff3(&local_8,(uint *)&local_10);
  if (iVar1 != 0) {
    puVar3 = local_10;
    for (iVar1 = 7; puVar3 = puVar3 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *param_1;
      param_1 = param_1 + 1;
    }
    *local_10 = 0;
    if (local_c != (int *)0x0) {
      *local_c = local_8;
    }
    DAT_00527a74 = local_8;
    if (DAT_00527a6c == 0) {
      DAT_00527a6c = local_8;
    }
    uVar2 = 1;
  }
  FUN_0043bfc6(&local_8,(int *)&local_10);
  FUN_0043bfc6(&local_14,(int *)&local_c);
  return uVar2;
}


