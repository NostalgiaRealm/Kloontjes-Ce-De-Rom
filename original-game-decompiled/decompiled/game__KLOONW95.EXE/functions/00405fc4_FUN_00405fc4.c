
/* ==== FUN_00405fc4 @ 00405fc4 ==== 
 * signature: undefined __stdcall FUN_00405fc4(void)
 * body: 00405fc4-0040603d
 */

void FUN_00405fc4(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  byte local_108 [264];
  
  piVar1 = *(int **)(DAT_0052d490 + 0x76);
  if (piVar1 != (int *)0x0) {
    if (*(int *)(*piVar1 + 0x18) != -1) {
      *(undefined4 *)(*piVar1 + 0x1c) = *(undefined4 *)(DAT_0052d490 + 0x72);
    }
    iVar2 = *piVar1;
    uVar3 = *(undefined4 *)(DAT_0052d490 + 0x7e);
    *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(DAT_0052d490 + 0x7a);
    *(undefined4 *)(iVar2 + 0x38) = uVar3;
    FUN_004053f5(piVar1);
    *(byte *)(DAT_0052e60a + 0x546a) = *(byte *)(DAT_0052e60a + 0x546a) | 0x20;
    FUN_00495d2f(local_108);
    puVar4 = FUN_00434e57(local_108);
    FUN_00502f5f(*(uint **)(*piVar1 + 0x20));
    *(undefined4 **)(*piVar1 + 0x20) = puVar4;
  }
  return;
}


