
/* ==== FUN_100013be @ 100013be ==== 
 * signature: int __stdcall FUN_100013be(int param_1, undefined4 param_2, int * param_3, int * param_4)
 * body: 100013be-10001492
 */

int FUN_100013be(int param_1,undefined4 param_2,int *param_3,int *param_4)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *local_8;
  
  local_8 = (int *)0x0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(int **)(param_1 + 0x820) = param_3;
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))(param_3);
  }
  pcVar1 = *(code **)(*param_4 + 0x14);
  iVar3 = (*pcVar1)(param_4,3,param_1 + 0xc,4,s_SoundHeader_iSize_10019154);
  if (((iVar3 == 0) &&
      (iVar3 = (*pcVar1)(param_4,3,param_1 + 0x10,4,s_SoundHeader_iNumChannels_10019138), iVar3 == 0
      )) && (puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + 8),
            iVar3 = (**(code **)*puVar2)(puVar2,&DAT_100171c8,&local_8), iVar3 == 0)) {
    uVar4 = *(uint *)(param_1 + 0xc);
    if (*(int *)(param_1 + 0x14) == 0) {
      for (; uVar4 != 0; uVar4 = uVar4 >> 1) {
        iVar3 = (**(code **)(*local_8 + 0xc))(local_8,uVar4);
        *(int *)(param_1 + 0x14) = iVar3;
        if (iVar3 != 0) break;
      }
      if (*(int *)(param_1 + 0x14) == 0) {
        iVar3 = -0x7ffbfffe;
        goto LAB_10001477;
      }
    }
    *(undefined4 *)(param_1 + 0x18) = 0;
    iVar3 = 0;
  }
LAB_10001477:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar3;
}


