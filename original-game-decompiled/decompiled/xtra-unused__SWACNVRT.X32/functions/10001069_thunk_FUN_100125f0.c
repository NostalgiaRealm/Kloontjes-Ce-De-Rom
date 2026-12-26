
/* ==== thunk_FUN_100125f0 @ 10001069 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100125f0(int param_1, int param_2, int * param_3, undefined4 * param_4, int param_5)
 * body: 10001069-1000106d
 * thunk to: FUN_100125f0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_100125f0(int param_1,int param_2,int *param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  longlong lVar5;
  
  iVar1 = DAT_1003e094;
  uVar4 = 0;
  if (((byte)DAT_10085938 & 0x40) == 0) {
    if (((byte)DAT_10085938 & 0x80) != 0) {
      if ((DAT_100337a0 & 0x2000) == 0) {
        uVar4 = 0;
        _DAT_1003e09c = thunk_FUN_10011cc0(param_1,1);
        switch(DAT_100337a0) {
        case 0:
          lVar5 = __ftol();
          DAT_1003e094 = (int)lVar5;
          *param_3 = DAT_1003e094;
          break;
        case 1:
          if (DAT_1003e0c4 < _DAT_100859b0) {
            iVar1 = thunk_FUN_10012500(DAT_1003e094 +
                                       ((int)((DAT_1003e098 - DAT_1003e0a0) +
                                             (DAT_1003e098 - DAT_1003e0a0 >> 0x1f & 3U)) >> 2),
                                       *(short *)(param_2 + 0xc) - _DAT_1003e09c,
                                       (int)*(short *)(param_2 + 8),(int)*(short *)(param_2 + 10));
            DAT_1003e094 = iVar1;
            *param_3 = iVar1;
            uVar3 = DAT_10033778 - iVar1 >> 0x1f;
            if (DAT_1008594c < (int)((DAT_10033778 - iVar1 ^ uVar3) - uVar3)) {
              uVar4 = 1;
            }
          }
          break;
        case 2:
          if (DAT_1003e0c4 < _DAT_100859b0) {
            iVar1 = thunk_FUN_10012500(DAT_1003e094 + (DAT_1003e098 - DAT_1003e0a0) / 3,
                                       *(short *)(param_2 + 0xc) - _DAT_1003e09c,
                                       (int)*(short *)(param_2 + 8),(int)*(short *)(param_2 + 10));
            DAT_1003e094 = iVar1;
            *param_3 = iVar1;
            uVar3 = DAT_10033778 - iVar1 >> 0x1f;
            if (DAT_1008594c < (int)((DAT_10033778 - iVar1 ^ uVar3) - uVar3)) {
              uVar4 = 1;
            }
          }
          break;
        case 3:
          if (DAT_1003e0c4 < _DAT_100859b0) {
            iVar1 = thunk_FUN_10012500(DAT_1003e094 + (DAT_1003e098 - DAT_1003e0a0) / 2,
                                       *(short *)(param_2 + 0xc) - _DAT_1003e09c,
                                       (int)*(short *)(param_2 + 8),(int)*(short *)(param_2 + 10));
            DAT_1003e094 = iVar1;
            *param_3 = iVar1;
            uVar3 = DAT_10033778 - iVar1 >> 0x1f;
            if (DAT_10085950 < (int)((DAT_10033778 - iVar1 ^ uVar3) - uVar3)) {
              uVar4 = 1;
            }
          }
          break;
        case 4:
          if (DAT_1003e0c4 < _DAT_100859b0) {
            iVar1 = thunk_FUN_10012500(DAT_1003e094 + (DAT_1003e098 - DAT_1003e0a0) / 2,
                                       *(short *)(param_2 + 0xc) - _DAT_1003e09c,
                                       (int)*(short *)(param_2 + 8),(int)*(short *)(param_2 + 10));
            DAT_1003e094 = iVar1;
            *param_3 = iVar1;
            uVar3 = DAT_10033778 - iVar1 >> 0x1f;
            if (DAT_10085950 < (int)((DAT_10033778 - iVar1 ^ uVar3) - uVar3)) {
              uVar4 = 1;
            }
          }
          break;
        default:
          iVar1 = thunk_FUN_10012500(DAT_1003e094 + (DAT_1003e098 - DAT_1003e0a0),
                                     *(short *)(param_2 + 0xc) - _DAT_1003e09c,
                                     (int)*(short *)(param_2 + 8),(int)*(short *)(param_2 + 10));
          DAT_1003e094 = iVar1;
          *param_3 = iVar1;
          uVar3 = DAT_10033778 - iVar1 >> 0x1f;
          if (DAT_10085954 < (int)((DAT_10033778 - iVar1 ^ uVar3) - uVar3)) {
            uVar4 = 1;
          }
        }
        if (param_5 == 2) {
          uVar4 = 1;
        }
        DAT_10033778 = *param_3;
        return uVar4;
      }
      return 0;
    }
    if (DAT_100337a0 == 0) {
      iVar1 = (int)*(short *)(param_2 + 4) + (int)*(short *)(param_2 + 0xc);
      *param_3 = iVar1;
      if (((byte)DAT_10085938 & 0x10) == 0) {
        iVar2 = thunk_FUN_10011cc0(param_1,1);
        *param_3 = iVar1 - iVar2;
      }
      DAT_1003e094 = *param_3;
    }
    else if (((byte)DAT_10085938 & 0x10) == 0) {
      *param_3 = DAT_1003e094;
    }
    else {
      iVar2 = thunk_FUN_10011cc0(param_1,0);
      *param_3 = iVar1 - iVar2;
    }
    *param_4 = 0;
  }
  else if (((DAT_100337a0 & 0x2000) != 0) || (DAT_100337a0 == 0)) {
    if (DAT_10033794 != 0) {
      if ((int)DAT_1003e0dc < 0x3f800000) {
        iVar1 = -1;
      }
      else {
        iVar1 = 1;
        if (DAT_1003e0dc <= 1.0) {
          iVar1 = 0;
        }
      }
      iVar1 = thunk_FUN_1000e860(iVar1,DAT_1003377c,&DAT_100337a4);
      DAT_1003e094 = DAT_1003e094 + -iVar1;
      if ((DAT_1003379c == 0) &&
         (((-iVar1 == 0 || (DAT_100337a4 < 4)) || (uVar4 = 1, 0x2cff < DAT_1003e094)))) {
        DAT_1003e094 = DAT_1003e094 + 4;
        _DAT_1003e0a8 = DAT_1003e094;
        uVar4 = 1;
        DAT_1003e094 = thunk_FUN_10012500(DAT_1003e094,*(short *)(param_2 + 0xc) - _DAT_1003e09c,
                                          (int)*(short *)(param_2 + 8),(int)*(short *)(param_2 + 10)
                                         );
        DAT_1003379c = 1;
      }
      *param_3 = DAT_1003e094;
      return uVar4;
    }
    DAT_1003377c = 0x1000;
    DAT_1003e094 = 0x1000;
    *param_3 = 0x1000;
    *param_4 = 0;
    DAT_1003379c = 0;
    DAT_100337a4 = DAT_1003377c >> 1;
    _DAT_1003e09c = thunk_FUN_10011cc0(param_1,1);
    return 0;
  }
  return 0;
}


