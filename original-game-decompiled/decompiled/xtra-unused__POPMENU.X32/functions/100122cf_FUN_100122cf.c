
/* ==== FUN_100122cf @ 100122cf ==== 
 * signature: undefined4 __stdcall FUN_100122cf(undefined4 * param_1, int param_2, int param_3, undefined4 param_4)
 * body: 100122cf-10012379
 */

undefined4 FUN_100122cf(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = (int *)0x0;
  local_c = 0;
  if ((*(int *)(param_2 + 0x10c) == 1) && (param_3 == 1)) {
    local_8 = (int *)FUN_1001348a(param_1,param_4,1);
    if ((*local_8 < *(int *)(param_2 + 0x110)) || (*(int *)(param_2 + 0x114) < *local_8)) {
      local_c = 1;
    }
  }
  if (local_8 != (int *)0x0) {
    FUN_1002dc20(local_8);
  }
  return local_c;
}


