
/* ==== FUN_004ef330 @ 004ef330 ==== 
 * signature: uint __stdcall FUN_004ef330(int param_1, short param_2, undefined4 param_3, ushort param_4)
 * body: 004ef330-004ef43b
 */

uint FUN_004ef330(int param_1,short param_2,undefined4 param_3,ushort param_4)

{
  ushort uVar1;
  uint uVar2;
  undefined2 uVar4;
  uint uVar3;
  int _C;
  short sVar5;
  
  uVar2 = FUN_0046b107((short)param_3);
  if (uVar2 == 0) {
    _C = (int)*(char *)(param_2 + param_1);
    sVar5 = (short)(*(char *)(param_2 + param_1) >> 7);
    if ((_C != 0x27) && ((_C < 0x2d || (0x2e < _C)))) {
      if (1 < DAT_0052bafc) {
        uVar2 = __isctype(_C,0x107);
        return uVar2;
      }
      return CONCAT22(sVar5,*(undefined2 *)(PTR_DAT_0052b8f0 + _C * 2)) & 0xffff0107;
    }
    return CONCAT22(sVar5,1);
  }
  uVar2 = FUN_004e88e6(param_1,(int)param_2,param_3);
  uVar4 = (undefined2)(uVar2 >> 0x10);
  if ((uVar2 & 0x2000000) == 0) {
    if ((uVar2 & 0x40000) == 0) {
      if ((uVar2 & 0x40000000) == 0) {
        if ((uVar2 & 0x20000000) == 0) {
          if ((uVar2 & 0x20000) == 0) {
            if ((uVar2 & 0x10000) != 0) {
              uVar3 = CONCAT22(uVar4,6);
              goto LAB_004ef3cc;
            }
          }
          else if ((uVar2 & 0x10000) != 0) {
            if ((param_4 == 5) || (param_4 == 6)) {
              uVar3 = CONCAT22(uVar4,param_4);
            }
            else {
              uVar3 = CONCAT22(uVar4,8);
            }
            goto LAB_004ef3cc;
          }
          uVar3 = CONCAT22(uVar4,5);
          if ((uVar2 & 0x20000) == 0) {
            uVar3 = CONCAT22(uVar4,2);
          }
        }
        else {
          uVar3 = CONCAT22(uVar4,3);
        }
      }
      else {
        uVar3 = CONCAT22(uVar4,4);
      }
    }
    else {
      uVar3 = CONCAT22(uVar4,7);
    }
  }
  else {
    uVar3 = CONCAT22(uVar4,1);
  }
LAB_004ef3cc:
  uVar1 = (ushort)uVar3;
  if ((((param_4 != 8) || ((uVar1 != 6 && (uVar1 != 5)))) && (param_4 != 0)) && (param_4 != uVar1))
  {
    uVar3 = uVar3 & 0xffff0000;
  }
  return uVar3;
}


