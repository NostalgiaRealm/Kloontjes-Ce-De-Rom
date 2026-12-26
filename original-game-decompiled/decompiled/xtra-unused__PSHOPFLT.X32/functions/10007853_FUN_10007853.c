
/* ==== FUN_10007853 @ 10007853 ==== 
 * signature: uint __cdecl FUN_10007853(int param_1, int * param_2)
 * body: 10007853-10007afe;10007b04-10007b1d;10007b46-10007bb9
 */

uint __cdecl FUN_10007853(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined2 *local_130;
  int local_12c;
  CHAR local_120 [256];
  uint local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d130;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffeb4;
  local_8 = 0;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x20))
                    (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x2c));
  if (iVar1 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  uVar2 = FUN_100074e9(iVar1 + 0x48);
  if (uVar2 == 0) {
    FUN_10009fc0(0x80040006,0);
  }
  FUN_1000342e(*(int **)(param_1 + 8),0xb,local_120,0x100);
  local_20 = FUN_10007199(uVar2,*(undefined4 *)(iVar1 + 4),local_120);
  if (local_20 == 0) {
    local_20 = FUN_10007199(uVar2,1,local_120);
  }
  if (local_20 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  uVar3 = FUN_10007572(uVar2,local_20);
  if (uVar3 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  *param_2 = 0;
  local_12c = FUN_1000746c(uVar3);
  local_130 = (undefined2 *)FUN_10007605(uVar3);
  if (local_130 == (undefined2 *)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  for (; 0 < local_12c; local_12c = local_12c + -4) {
    switch(*local_130) {
    case 0:
      *param_2 = *param_2 + (int)(short)local_130[1];
      break;
    case 1:
      *param_2 = *param_2 + 1;
      break;
    case 2:
      *param_2 = *param_2 + 2;
      break;
    case 3:
      *param_2 = *param_2 + 4;
      break;
    case 4:
      *param_2 = *param_2 + 1;
      break;
    case 5:
      *param_2 = *param_2 + 2;
      break;
    case 6:
      *param_2 = *param_2 + 4;
      break;
    case 7:
      *param_2 = *param_2 + 8;
      break;
    case 8:
      *param_2 = *param_2 + 8;
      break;
    case 9:
      *param_2 = *param_2 + 4;
      break;
    default:
      local_12c = -1;
    }
    local_130 = local_130 + 2;
  }
  FUN_10007689(uVar3);
  FUN_100072f9(uVar2);
  (**(code **)(**(int **)(param_1 + 0x18) + 0x24))
            (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x2c));
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


