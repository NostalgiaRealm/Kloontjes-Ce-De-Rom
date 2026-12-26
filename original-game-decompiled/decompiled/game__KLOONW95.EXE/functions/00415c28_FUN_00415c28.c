
/* ==== FUN_00415c28 @ 00415c28 ==== 
 * signature: undefined __stdcall FUN_00415c28(void)
 * body: 00415c28-00415cc2
 */

void FUN_00415c28(void)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  short sVar4;
  
  sVar4 = 1;
  if (0 < *(short *)(*(int *)*DAT_0052d490 + 8)) {
    do {
      iVar3 = *(short *)(*(int *)*DAT_0052d490 + 8 + sVar4 * 0x18) * 0x168 + *DAT_0052a134;
      puVar1 = *(uint **)(iVar3 + -0x150);
      if (((puVar1 != (uint *)0x0) && (0 < *(int *)(iVar3 + -0xe))) &&
         (uVar2 = FUN_00503926(puVar1), (char)uVar2 == '\0')) {
        FUN_005038de(puVar1);
        iVar3 = *(short *)(*(int *)*DAT_0052d490 + 8 + sVar4 * 0x18) * 0x168 + *DAT_0052a134;
        *(int *)(iVar3 + -0x154) = **(int **)(iVar3 + -0x150) + 0x40;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 <= *(short *)(*(int *)*DAT_0052d490 + 8));
  }
  return;
}


