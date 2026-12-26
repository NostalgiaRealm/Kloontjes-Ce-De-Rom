
/* ==== FUN_1000d2a7 @ 1000d2a7 ==== 
 * signature: undefined2 __cdecl FUN_1000d2a7(int param_1, int param_2, int * param_3)
 * body: 1000d2a7-1000d38d;1000d393-1000d3a0
 */

undefined2 __cdecl FUN_1000d2a7(int param_1,int param_2,int *param_3)

{
  int local_18;
  undefined2 local_14 [2];
  undefined2 local_10;
  int *local_c;
  int local_8;
  
  local_10 = 0;
  local_c = param_3;
  local_8 = 0;
  if ((param_3 == (int *)0x0) && (param_2 == 1)) {
    if (*(int *)(param_1 + 0x14) == 0) {
      FUN_10006d80();
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x50))(*(undefined4 *)(param_1 + 0x14),&local_c);
    }
  }
  if (local_c == (int *)0x0) {
    local_18 = -0x1f46;
  }
  else {
    local_18 = (**(code **)(*local_c + 0x10))(local_c,local_14);
  }
  local_10 = local_14[0];
  if ((local_c != (int *)0x0) && (local_8 != 0)) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_18 != 0) {
    local_10 = 0;
  }
  return local_10;
}


