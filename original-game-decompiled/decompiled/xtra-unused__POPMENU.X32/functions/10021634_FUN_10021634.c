
/* ==== FUN_10021634 @ 10021634 ==== 
 * signature: undefined __stdcall FUN_10021634(int param_1)
 * body: 10021634-10021736
 */

void FUN_10021634(int param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10021768;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_10006d90();
  FUN_10006d90();
  local_8 = 0;
  if (*(int *)(param_1 + 0x7c) != 0) {
    if (*(int **)(param_1 + 0x7c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x7c) + 0x2c))(1);
    }
    *(undefined4 *)(param_1 + 0x7c) = 0;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 8))(*(undefined4 *)(param_1 + 0x1c));
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_10025202(*(int **)(param_1 + 0x18),(int *)(param_1 + 0x20),1);
    (**(code **)(**(int **)(param_1 + 0x18) + 8))(*(undefined4 *)(param_1 + 0x18));
  }
  FUN_10021748();
  return;
}


