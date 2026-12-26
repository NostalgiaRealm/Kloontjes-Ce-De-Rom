
/* ==== FUN_1002f940 @ 1002f940 ==== 
 * signature: undefined4 __stdcall FUN_1002f940(int param_1, int * param_2, int param_3, int param_4, uint * param_5, int param_6)
 * body: 1002f940-1002fa47
 */

undefined4 FUN_1002f940(int param_1,int *param_2,int param_3,int param_4,uint *param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 *unaff_FS_OFFSET;
  int local_40;
  int local_3c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1002fa48;
  *unaff_FS_OFFSET = &local_10;
  piVar1 = param_2 + 1;
  if (param_2 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  FUN_1002e170(&local_40,piVar1);
  local_8 = 0;
  FUN_1002e320(&local_40,*(int **)(param_6 + 0x38));
  local_14 = param_4 - local_40;
  local_3c = param_3 - local_3c;
  if ((((param_2[1] <= local_14) && (local_14 < param_2[3])) && (param_2[2] <= local_3c)) &&
     ((local_3c < param_2[4] &&
      (iVar2 = *(int *)(param_1 + 4),
      *(int *)(iVar2 + 0x54) <=
      (*(int *)(iVar2 + 0x58) + param_3) % (*(int *)(iVar2 + 0x50) + *(int *)(iVar2 + 0x54)))))) {
    local_18 = 0;
    iVar2 = (**(code **)*param_2)(&local_18);
    if (iVar2 != 0) {
      pbVar4 = (byte *)(iVar2 + param_2[0xf] * local_3c + param_2[0xb] * local_14);
      pbVar3 = (byte *)(**(code **)(*param_2 + 4))(&local_18);
      iVar2 = FUN_1002e400((int)(param_2 + 1));
      if ((pbVar3 <= pbVar4) && (pbVar4 < pbVar3 + iVar2 * param_2[0xe])) {
        *param_5 = (uint)*pbVar4;
        goto LAB_1002fa27;
      }
    }
  }
  *param_5 = 0;
LAB_1002fa27:
  local_8 = 0xffffffff;
  FUN_1002fa52();
  *unaff_FS_OFFSET = local_10;
  return 0;
}


