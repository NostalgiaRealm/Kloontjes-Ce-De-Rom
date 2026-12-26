
/* ==== FUN_004b3a71 @ 004b3a71 ==== 
 * signature: undefined1 __stdcall FUN_004b3a71(void)
 * body: 004b3a71-004b3aba
 */

undefined1 FUN_004b3a71(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  short sVar4;
  
  uVar3 = 0;
  cVar1 = FUN_0045c7a7((int)DAT_0052d490);
  if (cVar1 == '\0') {
    sVar4 = 1;
    if (0 < *(short *)(*(int *)*DAT_0052d490 + 8)) {
      do {
        uVar2 = FUN_00416fb1(sVar4);
        if ((char)uVar2 != '\0') goto LAB_004b3ab4;
        sVar4 = sVar4 + 1;
      } while (sVar4 <= *(short *)(*(int *)*DAT_0052d490 + 8));
    }
  }
  else {
LAB_004b3ab4:
    uVar3 = 1;
  }
  return uVar3;
}


