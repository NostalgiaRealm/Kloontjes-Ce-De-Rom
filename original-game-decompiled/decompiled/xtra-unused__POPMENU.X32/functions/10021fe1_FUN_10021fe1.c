
/* ==== FUN_10021fe1 @ 10021fe1 ==== 
 * signature: int __stdcall FUN_10021fe1(int param_1, int * param_2)
 * body: 10021fe1-1002202f
 */

int FUN_10021fe1(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_1002205f;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  (**(code **)(*param_2 + 4))(param_2);
  *(int **)(*(int *)(param_1 + 4) + 0x1c) = param_2;
  iVar1 = FUN_10022041();
  return iVar1;
}


