
/* ==== FUN_1002406a @ 1002406a ==== 
 * signature: int __stdcall FUN_1002406a(int param_1, undefined4 * param_2, undefined4 param_3, undefined4 * param_4)
 * body: 1002406a-1002428f;10024295-100242b3;100242e4-100242e8
 */

int FUN_1002406a(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  undefined4 *unaff_FS_OFFSET;
  int local_68 [2];
  int local_60;
  undefined4 local_5c;
  int *local_58;
  undefined4 local_54;
  int *local_50;
  int local_4c [5];
  undefined1 local_38 [4];
  undefined1 local_34 [12];
  undefined4 local_28;
  undefined1 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_10024356;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = &stack0xffffff84;
  local_60 = 0;
  local_58 = (int *)0x0;
  local_50 = (int *)0x0;
  *param_4 = 0;
  local_8 = 0;
  local_60 = FUN_1000ce2f(*(int *)(param_1 + 4) + 0x34,*(int **)(*(int *)(param_1 + 4) + 8),local_38
                          ,&local_54,&local_5c,1);
  if (local_60 != 0) {
    iVar2 = switchD_100242ad::default();
    return iVar2;
  }
  switch(*param_2) {
  case 1:
    if (*(int *)(*(int *)(param_1 + 4) + 0x18) != 0) {
      local_68[0] = 1;
      local_60 = FUN_1000d669(*(int *)(param_1 + 4) + 0x34,local_68,&local_58);
      if ((local_60 == 0) && (local_58 != (int *)0x0)) {
        local_50 = local_58;
      }
      else {
        if (*(int *)(*(int *)(param_1 + 4) + 0x90) == 0) {
          iVar2 = switchD_100242ad::default();
          return iVar2;
        }
        local_50 = *(int **)(*(int *)(param_1 + 4) + 0x90);
      }
      local_60 = (**(code **)(*local_50 + 0x14))(local_50,local_4c);
      if (local_60 != 0) {
        iVar2 = switchD_100242ad::default();
        return iVar2;
      }
      FUN_100173dc((int)param_2,(int)local_34,local_4c,0);
      local_28 = 0;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x1c))(*(int *)(param_1 + 4) + 0x1c);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x10))(local_34,2);
    }
    if (*(int *)(*(int *)(param_1 + 4) + 0x88) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x88) + 0xc))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x88));
    }
    break;
  case 2:
  case 5:
  case 6:
  case 7:
  case 8:
    break;
  case 3:
    bVar1 = FUN_1002700d(*(int *)(*(int *)(param_1 + 4) + 0x18));
    if (CONCAT31(extraout_var,bVar1) == 0) {
      *param_4 = 1;
    }
    else {
      *param_4 = 0;
    }
    break;
  case 4:
    break;
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xf:
    break;
  case 0xe:
  case 0x10:
    FUN_1002529c(param_1);
  }
  iVar2 = switchD_100242ad::default();
  return iVar2;
}


