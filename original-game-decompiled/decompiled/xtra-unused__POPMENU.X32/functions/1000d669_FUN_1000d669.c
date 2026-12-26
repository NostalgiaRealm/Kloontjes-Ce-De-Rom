
/* ==== FUN_1000d669 @ 1000d669 ==== 
 * signature: int __cdecl FUN_1000d669(int param_1, int * param_2, undefined4 * param_3)
 * body: 1000d669-1000d6ff;1000d705-1000d716
 */

int __cdecl FUN_1000d669(int param_1,int *param_2,undefined4 *param_3)

{
  int local_8;
  
  local_8 = 0;
  *param_3 = 0;
  if (*(int *)(param_1 + 0x14) == 0) {
    local_8 = -0x1f46;
  }
  else {
    if (*param_2 != 1) {
      local_8 = (**(code **)(**(int **)(param_1 + 0x14) + 0x50))
                          (*(undefined4 *)(param_1 + 0x14),param_3);
    }
    if ((*param_2 == 1) || ((local_8 != 0 && (*param_2 == 0)))) {
      local_8 = (**(code **)(**(int **)(param_1 + 0x14) + 0x4c))
                          (*(undefined4 *)(param_1 + 0x14),param_3);
    }
  }
  return local_8;
}


