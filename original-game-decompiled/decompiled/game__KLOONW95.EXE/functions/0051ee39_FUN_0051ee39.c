
/* ==== FUN_0051ee39 @ 0051ee39 ==== 
 * signature: undefined4 __stdcall FUN_0051ee39(int param_1)
 * body: 0051ee39-0051ee85
 */

undefined4 FUN_0051ee39(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  bVar1 = false;
  if (param_1 == 0) {
    iVar3 = 0;
    if (DAT_005359f0 != (int *)0x0) {
      piVar4 = DAT_005359f0;
      if (0 < DAT_0052ae9c) {
        do {
          if (*piVar4 != 0) {
            bVar1 = true;
            break;
          }
          iVar3 = iVar3 + 1;
          piVar4 = piVar4 + 1;
        } while (iVar3 < DAT_0052ae9c);
      }
      if (!bVar1) {
        FUN_0051eeb6();
      }
    }
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0051ee86();
  }
  return uVar2;
}


