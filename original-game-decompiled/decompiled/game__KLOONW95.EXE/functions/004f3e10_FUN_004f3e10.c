
/* ==== FUN_004f3e10 @ 004f3e10 ==== 
 * signature: undefined __stdcall FUN_004f3e10(void)
 * body: 004f3e10-004f3e8c
 */

void FUN_004f3e10(void)

{
  undefined4 uVar1;
  int *piVar2;
  short sVar3;
  short sStack_6;
  
  FUN_00434d7f(4);
  uVar1 = FUN_004b37f1();
  sStack_6 = (short)((uint)uVar1 >> 0x10);
  while ((sStack_6 != 0 && (piVar2 = (int *)FUN_0041701e(uVar1), piVar2 != (int *)0x0))) {
    if (*(char *)((int)piVar2 + 0xe) != '\0') {
      sVar3 = 4;
      if (*(char *)((int)piVar2 + 0xe) == '\v') {
        sVar3 = (short)piVar2[6];
      }
      FUN_00415053(piVar2,0xb,(void *)0x0,0);
      FUN_004f3d45(sVar3,uVar1,(int *)*piVar2);
    }
    uVar1 = FUN_004b3842(uVar1);
    sStack_6 = (short)((uint)uVar1 >> 0x10);
  }
  FUN_00434d7f(0);
  return;
}


