
/* ==== FUN_0046505a @ 0046505a ==== 
 * signature: undefined __stdcall FUN_0046505a(void)
 * body: 0046505a-004650f4
 */

void FUN_0046505a(void)

{
  short sVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  short sVar5;
  
  sVar5 = 1;
  sVar1 = *(short *)(**(int **)(*DAT_00531796 + 0x16) + 0x20);
  puVar2 = *(undefined4 **)(**(int **)(*DAT_00531796 + 0x16) + 0x2a);
  if (0 < *(short *)(*(int *)*DAT_0052d490 + 8)) {
    do {
      FUN_00464fd6(sVar5,sVar1,puVar2);
      sVar5 = sVar5 + 1;
    } while (sVar5 <= *(short *)(*(int *)*DAT_0052d490 + 8));
  }
  piVar3 = DAT_00535274;
  if ((DAT_00535278 < 0) && (sVar5 = *(short *)(*DAT_00535274 + 0x20), sVar5 < 9)) {
    puVar4 = puVar2;
    if (sVar5 != sVar1) {
      puVar4 = FUN_004bdc23(sVar5);
    }
    *(undefined4 **)(*piVar3 + 0x2a) = puVar4;
  }
  FUN_004c028e(sVar1,puVar2);
  FUN_00402ab4(DAT_0052e60a);
  FUN_00431cf2(0x15,(int)sVar1,DAT_0052e60a);
  return;
}


