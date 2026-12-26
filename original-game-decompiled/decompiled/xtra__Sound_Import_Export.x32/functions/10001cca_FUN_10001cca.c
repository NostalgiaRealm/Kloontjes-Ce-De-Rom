
/* ==== FUN_10001cca @ 10001cca ==== 
 * signature: int __stdcall FUN_10001cca(int param_1, undefined4 param_2, int * param_3, int * param_4)
 * body: 10001cca-10001dda
 */

int FUN_10001cca(int param_1,undefined4 param_2,int *param_3,int *param_4)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(int **)(param_1 + 0x2024) = param_3;
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))(param_3);
  }
  pcVar1 = *(code **)(*param_4 + 0x14);
  iVar3 = (*pcVar1)(param_4,3,param_1 + 0xc,4,s_SoundHeader_iSize_10019154);
  if (((iVar3 == 0) &&
      (iVar3 = (*pcVar1)(param_4,3,param_1 + 0x10,4,s_SoundHeader_iNumChannels_10019138), iVar3 == 0
      )) && (iVar3 = (*pcVar1)(param_4,3,&local_c,4,s_SoundHeader_iFrameRate_10019168), iVar3 == 0))
  {
    iVar3 = 0x100 << ((byte)(*(int *)(param_1 + 0x10) >> 1) & 0x1f);
    *(int *)(param_1 + 0x14) = iVar3;
    if (0x2b11 < local_c) {
      *(uint *)(param_1 + 0x14) = (local_c / 11000) * iVar3;
    }
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
    iVar3 = (**(code **)*puVar2)(puVar2,&DAT_100171c8,&local_8);
    if (iVar3 == 0) {
      uVar4 = *(uint *)(param_1 + 0xc);
      if (*(int *)(param_1 + 0x18) == 0) {
        for (; uVar4 != 0; uVar4 = uVar4 >> 1) {
          iVar3 = (**(code **)(*local_8 + 0xc))(local_8,uVar4);
          *(int *)(param_1 + 0x18) = iVar3;
          if (iVar3 != 0) break;
        }
        if (*(int *)(param_1 + 0x18) == 0) {
          return -0x7ffbfffe;
        }
      }
      *(undefined4 *)(param_1 + 0x1c) = 0;
      iVar3 = 0;
    }
  }
  return iVar3;
}


