
/* ==== FUN_004bd5bd @ 004bd5bd ==== 
 * signature: undefined __stdcall FUN_004bd5bd(int param_1)
 * body: 004bd5bd-004bd629
 */

void FUN_004bd5bd(int param_1)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  
  if (DAT_00535284 == '\0') {
    if ((*(byte *)(param_1 + 0x5f20) & 0x20) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_004bd594(param_1);
    }
    if (iVar1 != 0) {
      uVar2 = FUN_00458410();
      if (DAT_00535064 + 0x3c < uVar2) {
        if (DAT_00535060 == '\0') {
          sVar3 = 0x11b;
        }
        else {
          sVar3 = 0x11a;
        }
        FUN_00434d7f(sVar3);
        DAT_00535060 = DAT_00535060 == '\0';
        DAT_00535064 = FUN_00458410();
      }
    }
  }
  return;
}


