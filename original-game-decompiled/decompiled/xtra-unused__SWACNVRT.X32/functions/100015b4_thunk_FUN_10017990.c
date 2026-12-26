
/* ==== thunk_FUN_10017990 @ 100015b4 ==== 
 * signature: int __stdcall thunk_FUN_10017990(short * param_1, int param_2, int * param_3, int param_4)
 * body: 100015b4-100015b8
 * thunk to: FUN_10017990
 */

int thunk_FUN_10017990(short *param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  short *psVar5;
  int *piStack_4;
  
  iVar1 = 2 - (uint)(DAT_10086f20 == 3);
  if (DAT_10086fdc == -1) {
    uVar4 = iVar1 * param_2;
    iVar1 = iVar1 * 0x240;
    if ((int)uVar4 < iVar1) {
      uVar2 = iVar1 - uVar4;
      psVar5 = param_1 + uVar4;
      for (uVar3 = uVar2 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        psVar5[0] = 0;
        psVar5[1] = 0;
        psVar5 = psVar5 + 2;
      }
      for (uVar2 = (uint)((uVar2 & 1) != 0); uVar2 != 0; uVar2 = uVar2 - 1) {
        *psVar5 = 0;
        psVar5 = psVar5 + 1;
      }
    }
    iVar1 = thunk_FUN_10017700(param_1,param_3,param_4);
    if (iVar1 != 0) {
      if (0 < (int)uVar4) {
        for (uVar2 = uVar4 >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
          param_1[0] = 0;
          param_1[1] = 0;
          param_1 = param_1 + 2;
        }
        for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
          *param_1 = 0;
          param_1 = param_1 + 1;
        }
      }
      DAT_10034e08 = 0x240 - param_2;
      DAT_10086fdc = 1;
      return 1;
    }
    return 0;
  }
  if (DAT_10086fdc != 1) {
    if (DAT_10086fdc == 2) {
      iVar1 = FUN_10017970();
      if (iVar1 != 0) {
        iVar1 = thunk_FUN_10017700(param_1,param_3,param_4);
        if (iVar1 != 0) {
          DAT_10086fdc = 2;
          return 2;
        }
        return 0;
      }
      *param_3 = 0;
      DAT_10086fdc = 3;
    }
    if (DAT_10086fdc == 3) {
      thunk_FUN_1001fe00(&piStack_4);
      iVar1 = thunk_FUN_10006420(0x10086f08,piStack_4,DAT_10086f14,param_3,param_4,&DAT_10034e04);
      if (iVar1 != 0) {
        DAT_10086fdc = 0xffffffff;
        return -1;
      }
      return 0;
    }
    return 0;
  }
  iVar1 = thunk_FUN_10017700(param_1,param_3,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  DAT_10034e08 = DAT_10034e08 + 0x240;
  if (DAT_10034dfc + 0x211 <= DAT_10034e08) {
    DAT_10086fdc = 2;
    return 2;
  }
  return DAT_10086fdc;
}


