
/* ==== FUN_100063b0 @ 100063b0 ==== 
 * signature: int __stdcall FUN_100063b0(short * param_1, int param_2, int * param_3, int param_4)
 * body: 100063b0-10006597
 */

int FUN_100063b0(short *param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  short *psVar6;
  int *local_4;
  
  iVar1 = 2 - (uint)(DAT_100242b0 == 3);
  if (DAT_1002436c == -1) {
    iVar2 = iVar1 * 0x240;
    uVar5 = param_2 * iVar1;
    if ((int)uVar5 < iVar2) {
      uVar3 = iVar2 - uVar5;
      psVar6 = param_1 + uVar5;
      for (uVar4 = uVar3 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
        psVar6[0] = 0;
        psVar6[1] = 0;
        psVar6 = psVar6 + 2;
      }
      for (uVar3 = (uint)((uVar3 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
        *psVar6 = 0;
        psVar6 = psVar6 + 1;
      }
    }
    iVar1 = FUN_100061b0(param_1,param_3,param_4);
    if (iVar1 != 0) {
      if (0 < (int)uVar5) {
        for (uVar3 = uVar5 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
          param_1[0] = 0;
          param_1[1] = 0;
          param_1 = param_1 + 2;
        }
        for (uVar5 = (uint)((uVar5 & 1) != 0); uVar5 != 0; uVar5 = uVar5 - 1) {
          *param_1 = 0;
          param_1 = param_1 + 1;
        }
      }
      DAT_10037468 = 0x240 - param_2;
      DAT_1002436c = 1;
      return 1;
    }
    return 0;
  }
  if (DAT_1002436c != 1) {
    if (DAT_1002436c == 2) {
      iVar1 = FUN_100065a0();
      if (iVar1 != 0) {
        iVar1 = FUN_100061b0(param_1,param_3,param_4);
        if (iVar1 != 0) {
          DAT_1002436c = 2;
          return 2;
        }
        return 0;
      }
      *param_3 = 0;
      DAT_1002436c = 3;
    }
    if (DAT_1002436c == 3) {
      FUN_10012350(&local_4);
      iVar1 = FUN_10012810(0x10024298,local_4,DAT_100242a4,param_3,param_4,&DAT_1003746c);
      if (iVar1 != 0) {
        DAT_1002436c = 0xffffffff;
        return -1;
      }
      return 0;
    }
    return 0;
  }
  iVar1 = FUN_100061b0(param_1,param_3,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  DAT_10037468 = DAT_10037468 + 0x240;
  if (DAT_10037450 + 0x211 <= DAT_10037468) {
    DAT_1002436c = 2;
    return 2;
  }
  return DAT_1002436c;
}


