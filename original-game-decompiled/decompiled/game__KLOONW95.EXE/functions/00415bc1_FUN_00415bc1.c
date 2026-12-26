
/* ==== FUN_00415bc1 @ 00415bc1 ==== 
 * signature: undefined __stdcall FUN_00415bc1(void)
 * body: 00415bc1-00415c27
 */

void FUN_00415bc1(void)

{
  uint *puVar1;
  undefined4 uVar2;
  short sVar3;
  
  sVar3 = 1;
  if (0 < *(short *)(*(int *)*DAT_0052d490 + 8)) {
    do {
      puVar1 = *(uint **)(*(short *)(sVar3 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + -0x150 +
                         *DAT_0052a134);
      if (puVar1 != (uint *)0x0) {
        uVar2 = FUN_00503926(puVar1);
        if ((char)uVar2 != '\0') {
          FUN_00503904(puVar1);
        }
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 <= *(short *)(*(int *)*DAT_0052d490 + 8));
  }
  return;
}


