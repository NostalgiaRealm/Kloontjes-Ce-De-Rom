
/* ==== FUN_15c0_acaa @ 15c0:acaa ==== 
 * signature: int __stdcall16far FUN_15c0_acaa(long param_1, byte * param_2, uint param_3, undefined2 param_4, undefined4 * param_5)
 * body: 15c0:acaa-15c0:accf;15c0:ace4-15c0:ad1e;15c0:ad20-15c0:ad30;15c0:ad32-15c0:ad46;15c0:ad48-15c0:ad62;15c0:ad64-15c0:adee
 */

int __stdcall16far
FUN_15c0_acaa(long param_1,byte *param_2,uint param_3,undefined2 param_4,undefined4 *param_5)

{
  int iVar1;
  undefined2 unaff_CS;
  long lVar2;
  byte *pbVar3;
  
  if (param_3 == 0x400f) {
    lVar2 = FUN_15c0_af34(param_2,param_5);
    return (int)lVar2;
  }
  if (param_3 < 0x4010) {
    switch(param_3) {
    case 1:
    case 2:
    case 4:
    case 5:
    case 6:
    case 7:
    case 9:
    case 10:
      return 1;
    case 3:
      if ((((param_1 != 0) && (*(long *)((int)param_1 + 4) == 0x73646976)) &&
          (*(long *)((int)param_1 + 0x10) != 1)) && (*(long *)((int)param_1 + 0x10) != 2)) {
        *(undefined4 *)((int)param_1 + 0x14) = 0;
        return DAT_1628_254e;
      }
    case 8:
      return 0;
    }
  }
  else {
    pbVar3 = (byte *)param_2;
    iVar1 = (int)((ulong)param_2 >> 0x10);
    if (param_3 == 0x4032) {
      iVar1 = FUN_15c0_ae9c((int)pbVar3,iVar1);
      return iVar1;
    }
    if (param_3 < 0x4033) {
      if (param_3 == 0x4015) {
        return 0;
      }
      if (param_3 == 0x401f) {
        iVar1 = FUN_15c0_ae74((int)pbVar3,iVar1);
        return iVar1;
      }
      if (param_3 == 0x4021) {
        iVar1 = FUN_15c0_b0ce(param_2,(undefined4 *)param_5,(int)((ulong)param_5 >> 0x10));
        return iVar1;
      }
    }
    else if (param_3 < 0x5002) {
      if (0x4fff < param_3) {
        return 0;
      }
      if (param_3 == 0x4033) {
        return 0;
      }
    }
    else {
      if (param_3 == 0x5002) {
        iVar1 = FUN_15c0_adf0(param_1,(undefined4 *)pbVar3,iVar1);
        return iVar1;
      }
      if ((7 < param_3 + 0xaffe) && (param_3 + 0xaff6 < 2)) {
        return -1;
      }
    }
  }
  if (0x3fff < param_3) {
    return -1;
  }
  iVar1 = DEFDRIVERPROC(unaff_CS,param_1,param_2,param_3,param_4);
  return iVar1;
}


