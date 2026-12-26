
/* ==== FUN_1000ce2f @ 1000ce2f ==== 
 * signature: int __cdecl FUN_1000ce2f(int param_1, int * param_2, undefined4 param_3, undefined4 * param_4, undefined4 * param_5, int param_6)
 * body: 1000ce2f-1000cee1;1000cee7-1000cf02
 */

int __cdecl
FUN_1000ce2f(int param_1,int *param_2,undefined4 param_3,undefined4 *param_4,undefined4 *param_5,
            int param_6)

{
  undefined4 local_8;
  
  FUN_10006d90();
  local_8 = 0;
  FUN_1002d370(param_2,param_1,param_3);
  *param_5 = 0;
  *param_4 = 0;
  if (param_6 == 1) {
    *param_5 = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = 0;
    local_8 = FUN_10019f77(param_1,param_4);
    if (local_8 == 0) {
      *(undefined4 *)(param_1 + 0x14) = *param_4;
    }
    else if (local_8 == -0x1f46) {
      local_8 = 0;
    }
  }
  return local_8;
}


