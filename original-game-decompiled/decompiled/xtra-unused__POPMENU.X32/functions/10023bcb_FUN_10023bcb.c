
/* ==== FUN_10023bcb @ 10023bcb ==== 
 * signature: int __stdcall FUN_10023bcb(int param_1, int param_2, undefined4 * param_3)
 * body: 10023bcb-10023cfd;10023d03-10023d2c;10023d3d-10023d53
 */

int FUN_10023bcb(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_10023d83;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  if (param_2 < 0xea61) {
    if (param_2 == 60000) {
      if (*(int *)(*(int *)(param_1 + 4) + 0x88) != 0) {
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x88) + 0xc))
                  (*(undefined4 *)(*(int *)(param_1 + 4) + 0x88));
      }
      goto LAB_10023d4f;
    }
    switch(param_2) {
    case 1:
      *(undefined4 **)(*(int *)(param_1 + 4) + 0x18) = param_3;
      break;
    case 2:
      puVar2 = (undefined4 *)(*(int *)(param_1 + 4) + 0x24);
      for (iVar1 = 0x17; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = *param_3;
        param_3 = param_3 + 1;
        puVar2 = puVar2 + 1;
      }
      if (*(short *)(*(int *)(param_1 + 4) + 0x7c) < 9) {
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x94) = 1;
      }
      break;
    case 3:
      *(undefined4 **)(*(int *)(param_1 + 4) + 0x84) = param_3;
      break;
    case 4:
      *(undefined4 **)(*(int *)(param_1 + 4) + 0x80) = param_3;
      break;
    default:
      goto switchD_10023d26_default;
    }
  }
  else {
    if (param_2 == 0xea61) {
      if (*(int *)(*(int *)(param_1 + 4) + 0x88) != 0) {
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x88) + 0x10))
                  (*(undefined4 *)(*(int *)(param_1 + 4) + 0x88));
      }
      goto LAB_10023d4f;
    }
switchD_10023d26_default:
    FUN_10006d90();
  }
LAB_10023d4f:
  iVar1 = FUN_10023d65();
  return iVar1;
}


