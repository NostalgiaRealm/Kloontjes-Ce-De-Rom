
/* ==== FUN_1000a1d0 @ 1000a1d0 ==== 
 * signature: undefined4 __stdcall FUN_1000a1d0(int param_1, int param_2, int * param_3, undefined4 * param_4, int param_5)
 * body: 1000a1d0-1000a6a5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000a1d0(int param_1,int param_2,int *param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  longlong lVar5;
  
  iVar1 = DAT_1006b144;
  uVar4 = 0;
  if (((byte)DAT_10025320 & 0x40) == 0) {
    if (((byte)DAT_10025320 & 0x80) != 0) {
      if ((DAT_100374b8 & 0x2000) == 0) {
        uVar4 = 0;
        DAT_1006b14c = FUN_10009b20(param_1,1);
        switch(DAT_100374b8) {
        case 0:
          lVar5 = __ftol();
          DAT_1006b144 = (int)lVar5;
          *param_3 = DAT_1006b144;
          break;
        case 1:
          if (_DAT_1006b174 < _DAT_10025398) {
            iVar1 = FUN_1000a110(DAT_1006b144 +
                                 ((int)((DAT_1006b148 - DAT_1006b150) +
                                       (DAT_1006b148 - DAT_1006b150 >> 0x1f & 3U)) >> 2),
                                 *(short *)(param_2 + 0xc) - DAT_1006b14c,
                                 (int)*(short *)(param_2 + 8),(int)*(short *)(param_2 + 10));
            DAT_1006b144 = iVar1;
            *param_3 = iVar1;
            uVar3 = DAT_1003748c - iVar1 >> 0x1f;
            if (DAT_10025334 < (int)((DAT_1003748c - iVar1 ^ uVar3) - uVar3)) {
              uVar4 = 1;
            }
          }
          break;
        case 2:
          if (_DAT_1006b174 < _DAT_10025398) {
            iVar1 = FUN_1000a110(DAT_1006b144 + (DAT_1006b148 - DAT_1006b150) / 3,
                                 *(short *)(param_2 + 0xc) - DAT_1006b14c,
                                 (int)*(short *)(param_2 + 8),(int)*(short *)(param_2 + 10));
            DAT_1006b144 = iVar1;
            *param_3 = iVar1;
            uVar3 = DAT_1003748c - iVar1 >> 0x1f;
            if (DAT_10025334 < (int)((DAT_1003748c - iVar1 ^ uVar3) - uVar3)) {
              uVar4 = 1;
            }
          }
          break;
        case 3:
          if (_DAT_1006b174 < _DAT_10025398) {
            iVar1 = FUN_1000a110(DAT_1006b144 + (DAT_1006b148 - DAT_1006b150) / 2,
                                 *(short *)(param_2 + 0xc) - DAT_1006b14c,
                                 (int)*(short *)(param_2 + 8),(int)*(short *)(param_2 + 10));
            DAT_1006b144 = iVar1;
            *param_3 = iVar1;
            uVar3 = DAT_1003748c - iVar1 >> 0x1f;
            if (DAT_10025338 < (int)((DAT_1003748c - iVar1 ^ uVar3) - uVar3)) {
              uVar4 = 1;
            }
          }
          break;
        case 4:
          if (_DAT_1006b174 < _DAT_10025398) {
            iVar1 = FUN_1000a110(DAT_1006b144 + (DAT_1006b148 - DAT_1006b150) / 2,
                                 *(short *)(param_2 + 0xc) - DAT_1006b14c,
                                 (int)*(short *)(param_2 + 8),(int)*(short *)(param_2 + 10));
            DAT_1006b144 = iVar1;
            *param_3 = iVar1;
            uVar3 = DAT_1003748c - iVar1 >> 0x1f;
            if (DAT_10025338 < (int)((DAT_1003748c - iVar1 ^ uVar3) - uVar3)) {
              uVar4 = 1;
            }
          }
          break;
        default:
          iVar1 = FUN_1000a110(DAT_1006b144 + (DAT_1006b148 - DAT_1006b150),
                               *(short *)(param_2 + 0xc) - DAT_1006b14c,(int)*(short *)(param_2 + 8)
                               ,(int)*(short *)(param_2 + 10));
          DAT_1006b144 = iVar1;
          *param_3 = iVar1;
          uVar3 = DAT_1003748c - iVar1 >> 0x1f;
          if (DAT_1002533c < (int)((DAT_1003748c - iVar1 ^ uVar3) - uVar3)) {
            uVar4 = 1;
          }
        }
        if (param_5 == 2) {
          uVar4 = 1;
        }
        DAT_1003748c = *param_3;
        return uVar4;
      }
      return 0;
    }
    if (DAT_100374b8 == 0) {
      iVar1 = (int)*(short *)(param_2 + 4) + (int)*(short *)(param_2 + 0xc);
      *param_3 = iVar1;
      if (((byte)DAT_10025320 & 0x10) == 0) {
        iVar2 = FUN_10009b20(param_1,1);
        *param_3 = iVar1 - iVar2;
      }
      DAT_1006b144 = *param_3;
    }
    else if (((byte)DAT_10025320 & 0x10) == 0) {
      *param_3 = DAT_1006b144;
    }
    else {
      iVar2 = FUN_10009b20(param_1,0);
      *param_3 = iVar1 - iVar2;
    }
    *param_4 = 0;
  }
  else if (((DAT_100374b8 & 0x2000) != 0) || (DAT_100374b8 == 0)) {
    if (DAT_10037494 != 0) {
      if ((int)DAT_1006b18c < 0x3f800000) {
        iVar1 = -1;
      }
      else {
        iVar1 = 1;
        if (DAT_1006b18c <= 1.0) {
          iVar1 = 0;
        }
      }
      iVar1 = FUN_100162e0(iVar1,DAT_10037490,&DAT_100374bc);
      DAT_1006b144 = DAT_1006b144 + -iVar1;
      if ((DAT_100374b4 == 0) &&
         (((-iVar1 == 0 || (DAT_100374bc < 4)) || (uVar4 = 1, 0x2cff < DAT_1006b144)))) {
        DAT_1006b144 = DAT_1006b144 + 4;
        _DAT_1006b158 = DAT_1006b144;
        uVar4 = 1;
        DAT_1006b144 = FUN_1000a110(DAT_1006b144,*(short *)(param_2 + 0xc) - DAT_1006b14c,
                                    (int)*(short *)(param_2 + 8),(int)*(short *)(param_2 + 10));
        DAT_100374b4 = 1;
      }
      *param_3 = DAT_1006b144;
      return uVar4;
    }
    DAT_10037490 = 0x1000;
    DAT_1006b144 = 0x1000;
    *param_3 = 0x1000;
    *param_4 = 0;
    DAT_100374b4 = 0;
    DAT_100374bc = DAT_10037490 >> 1;
    DAT_1006b14c = FUN_10009b20(param_1,1);
    return 0;
  }
  return 0;
}


