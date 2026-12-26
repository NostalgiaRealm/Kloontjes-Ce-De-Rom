
/* ==== FUN_004709f8 @ 004709f8 ==== 
 * signature: undefined __stdcall FUN_004709f8(int param_1, undefined4 * param_2)
 * body: 004709f8-00470b0d
 */

void FUN_004709f8(int param_1,undefined4 *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  short sVar3;
  short sVar4;
  uint *local_c;
  byte *local_8;
  
  if (DAT_00535e2c == '\0') {
    FUN_004705b8(param_1,param_2);
  }
  else {
    sVar3 = *(short *)(param_1 + 0x10);
    pbVar2 = (byte *)(**(int **)(param_1 + 4) + *(int *)(param_1 + 8));
    local_c = (uint *)0x0;
    local_8 = pbVar2;
    do {
      if (*local_8 == 0x22) {
        FUN_00470272(&local_c,(int)pbVar2,(int *)&local_8,*(int **)(param_1 + 4),'\x01');
        *(byte **)(param_1 + 8) = local_8 + (1 - **(int **)(param_1 + 4));
        *(int *)(param_1 + 0x10) = (int)(short)(sVar3 + -1);
        goto LAB_00470ae1;
      }
      if (*local_8 == DAT_0053425c) {
        FUN_00470272(&local_c,(int)pbVar2,(int *)&local_8,*(int **)(param_1 + 4),'\0');
        *(short *)(param_1 + 0x16) = *(short *)(param_1 + 0x16) + 1;
        sVar4 = sVar3 + -1;
        pbVar1 = local_8 + 1;
        if ((short)(sVar3 + -1) < 1) break;
        sVar3 = sVar3 + -2;
        pbVar2 = local_8 + 2;
        local_8 = pbVar2;
      }
      if ((DAT_00534971 == '\0') && (sVar4 = sVar3, pbVar1 = local_8, *local_8 == 0xd)) break;
      sVar3 = sVar3 + -1;
      local_8 = local_8 + 1;
      sVar4 = sVar3;
      pbVar1 = local_8;
    } while (0 < sVar3);
    local_8 = pbVar1;
    *(int *)(param_1 + 8) = (int)local_8 - **(int **)(param_1 + 4);
    *(int *)(param_1 + 0x10) = (int)sVar4;
    FUN_00470db9(0x1e);
    if (local_c != (uint *)0x0) {
      FUN_00502f5f(local_c);
      local_c = (uint *)0x0;
    }
LAB_00470ae1:
    if (local_c == (uint *)0x0) {
      param_2[1] = 0;
      *param_2 = 2;
    }
    else {
      *param_2 = 1;
      param_2[1] = local_c;
    }
  }
  return;
}


