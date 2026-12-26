
/* ==== FUN_004c6d98 @ 004c6d98 ==== 
 * signature: undefined * __stdcall FUN_004c6d98(int param_1)
 * body: 004c6d98-004c6e17
 */

undefined * FUN_004c6d98(int param_1)

{
  short sVar1;
  int iVar2;
  code *pcVar3;
  
  sVar1 = *(short *)(param_1 + 0x20);
  if (sVar1 == 1) {
    pcVar3 = FUN_004a778c;
  }
  else if (sVar1 == 2) {
    pcVar3 = FUN_004a77dc;
  }
  else if (sVar1 == 4) {
    pcVar3 = FUN_004a782e;
  }
  else if (sVar1 == 8) {
    pcVar3 = FUN_004a7880;
  }
  else if (sVar1 == 0x10) {
    pcVar3 = FUN_004a78c1;
  }
  else if (sVar1 == 0x20) {
    pcVar3 = FUN_004a78fe;
  }
  else {
    pcVar3 = (code *)0x0;
  }
  if (pcVar3 != (code *)0x0) {
    if ((sVar1 < 0x10) && (iVar2 = FUN_004c6cf8(param_1), iVar2 == 0)) {
      pcVar3 = (code *)0x0;
    }
    if (pcVar3 != (code *)0x0) {
      return pcVar3;
    }
  }
  FUN_004e1893();
  return (undefined *)0x0;
}


