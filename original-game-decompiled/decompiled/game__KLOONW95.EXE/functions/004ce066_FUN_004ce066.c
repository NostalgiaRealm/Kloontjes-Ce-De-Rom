
/* ==== FUN_004ce066 @ 004ce066 ==== 
 * signature: undefined * __stdcall FUN_004ce066(ushort param_1, int param_2)
 * body: 004ce066-004ce14c
 */

undefined * FUN_004ce066(ushort param_1,int param_2)

{
  bool bVar1;
  code *pcVar2;
  code *pcVar3;
  
  pcVar3 = (code *)0x0;
  bVar1 = true;
  if ((DAT_00536780 == 0) && (param_1 < 9)) {
    bVar1 = false;
    pcVar2 = pcVar3;
  }
  else if ((DAT_0052acd0 == (int *)0x0) ||
          (pcVar2 = (code *)(**(code **)(*DAT_0052acd0 + 0x2c))(DAT_0052acd0,param_1,param_2),
          pcVar2 == (code *)0x0)) {
    if (param_1 == 1) {
      pcVar2 = pcVar3;
      if (param_2 == 0) {
        pcVar2 = FUN_004a16da;
      }
    }
    else if (param_1 == 2) {
      pcVar2 = pcVar3;
      if (param_2 == 0) {
        pcVar2 = FUN_004a17b8;
      }
    }
    else if (param_1 == 4) {
      pcVar2 = FUN_004a1976;
      if (param_2 == 0) {
        pcVar2 = FUN_004a1897;
      }
    }
    else if (param_1 == 8) {
      pcVar2 = FUN_004a1b09;
      if (param_2 == 0) {
        pcVar2 = FUN_004a1a57;
      }
    }
    else if (param_1 == 0x10) {
      pcVar2 = pcVar3;
      if (param_2 == 0) {
        pcVar2 = FUN_004a1bbd;
      }
    }
    else if (param_1 == 0x18) {
      pcVar2 = pcVar3;
      if (param_2 == 0) {
        pcVar2 = FUN_004a1c17;
      }
    }
    else {
      pcVar2 = pcVar3;
      if ((param_1 == 0x20) && (param_2 == 0)) {
        pcVar2 = FUN_004a1c51;
      }
    }
  }
  if ((pcVar2 == (code *)0x0) && (bVar1)) {
    FUN_004e1893();
  }
  return pcVar2;
}


