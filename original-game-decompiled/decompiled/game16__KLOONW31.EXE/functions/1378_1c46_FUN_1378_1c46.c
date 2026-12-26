
/* ==== FUN_1378_1c46 @ 1378:1c46 ==== 
 * signature: uint __stdcall16far FUN_1378_1c46(uint param_1, uint param_2, int param_3, undefined4 param_4)
 * body: 1378:1c46-1378:1c7a;1378:1c7c-1378:1cf6;1378:1cf8-1378:1d0a;1378:1d0c-1378:1d48
 */

uint __stdcall16far FUN_1378_1c46(uint param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  ulong uVar4;
  
  iVar1 = FUN_1298_0040(param_2);
  if (iVar1 == 0) {
    uVar3 = (undefined2)((ulong)param_4 >> 0x10);
    iVar1 = (int)*(char *)((int)param_4 + param_3);
    if (iVar1 != 0x27) {
      if (((iVar1 + -0x27 < 6) || (SBORROW2(iVar1 + -0x27,6))) || (1 < iVar1 + -0x2d)) {
        return *(byte *)(*(char *)((int)param_4 + param_3) + 0x12d5) & 7;
      }
    }
    return 1;
  }
  uVar4 = FUN_1608_af36(param_2,param_3,param_3 >> 0xf,param_4);
  if ((uVar4 & 0x2000000) == 0) {
    if ((uVar4 & 0x40000) == 0) {
      if ((uVar4 & 0x40000000) == 0) {
        if ((uVar4 & 0x20000000) == 0) {
          if (((uVar4 & 0x20000) == 0) || ((uVar4 & 0x10000) == 0)) {
            if ((uVar4 & 0x10000) == 0) {
              if ((uVar4 & 0x20000) == 0) {
                uVar2 = 2;
              }
              else {
                uVar2 = 5;
              }
            }
            else {
              uVar2 = 6;
            }
          }
          else {
            uVar2 = param_1;
            if ((param_1 != 5) && (param_1 != 6)) {
              uVar2 = 8;
            }
          }
        }
        else {
          uVar2 = 3;
        }
      }
      else {
        uVar2 = 4;
      }
    }
    else {
      uVar2 = 7;
    }
  }
  else {
    uVar2 = 1;
  }
  if ((((param_1 != 8) || ((uVar2 != 6 && (uVar2 != 5)))) && (param_1 != 0)) && (param_1 != uVar2))
  {
    return 0;
  }
  return uVar2;
}


