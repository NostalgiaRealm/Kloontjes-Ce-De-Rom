
/* ==== FUN_1060_04a4 @ 1060:04a4 ==== 
 * signature: undefined4 __stdcall16far FUN_1060_04a4(int param_1, uint param_2)
 * body: 1060:04a4-1060:04ca;1060:04cc-1060:04f1;1060:04f4-1060:04f9;1060:04fc-1060:0508;1060:050a-1060:0516;1060:0518-1060:0524;1060:0526-1060:053a;1060:053c-1060:0550;1060:0552-1060:055e;1060:0560-1060:058f
 */

undefined4 __stdcall16far FUN_1060_04a4(int param_1,uint param_2)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  uint *local_4;
  
  bVar1 = true;
  iVar3 = 0;
  local_4 = (uint *)0x0;
  if (((DAT_1628_2aec == 0) && (DAT_1628_2aee == 0)) && (param_2 < 9)) {
    bVar1 = false;
  }
  else {
    if (param_2 == 0x20) {
      if (param_1 != 0) goto LAB_1060_0570;
      iVar3 = -0x4bff;
    }
    else {
      if (0x20 < param_2) goto LAB_1060_0570;
      bVar2 = (byte)param_2;
      if (bVar2 == 0x10) {
        if (param_1 != 0) goto LAB_1060_0570;
        iVar3 = -0x4da0;
      }
      else if (bVar2 < 0x11) {
        if (bVar2 == 1) {
          if (param_1 != 0) goto LAB_1060_0570;
          iVar3 = -0x5766;
        }
        else if (bVar2 == 2) {
          if (param_1 != 0) goto LAB_1060_0570;
          iVar3 = -0x55aa;
        }
        else if (bVar2 == 4) {
          if (param_1 == 0) {
            iVar3 = -0x53ec;
          }
          else {
            iVar3 = -0x522f;
          }
        }
        else {
          if (bVar2 != 8) goto LAB_1060_0570;
          if (param_1 == 0) {
            iVar3 = -0x506e;
          }
          else {
            iVar3 = -0x4f09;
          }
        }
      }
      else {
        if ((bVar2 != 0x18) || (param_1 != 0)) goto LAB_1060_0570;
        iVar3 = -0x4cc5;
      }
    }
    local_4 = (uint *)&UINT_1628_15a8;
  }
LAB_1060_0570:
  if ((local_4 == (uint *)0x0 && iVar3 == 0) && (bVar1)) {
    FUN_1370_0a4e();
  }
  return CONCAT22(local_4,iVar3);
}


