
/* ==== FUN_004f9c36 @ 004f9c36 ==== 
 * signature: undefined __stdcall FUN_004f9c36(char param_1)
 * body: 004f9c36-004f9d4f
 */

void FUN_004f9c36(char param_1)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_EBP;
  undefined *local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_6 = 0;
  sVar1 = *(short *)(DAT_0052e60a + 0x5f0e);
  if ((((0 < sVar1) && (sVar1 <= *(short *)(*(int *)*DAT_0052d490 + 8))) &&
      (0 < *(short *)(DAT_0052e60a + 0x5f10))) &&
     (*(short *)(DAT_0052e60a + 0x5f10) <=
      *(short *)(*(short *)(sVar1 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0xe + *DAT_0052a134)
     )) {
    iVar3 = FUN_0041701e(*(undefined4 *)(DAT_0052e60a + 0x5f0e));
    if (iVar3 != 0) {
      uVar4 = FUN_0041f7c6(*(undefined4 *)(DAT_0052e60a + 0x5f0e),&local_6);
      if ((char)uVar4 != '\0') {
        piVar2 = *(int **)(iVar3 + 0x10);
        if ((*(short *)(DAT_0052e60a + 0x5f10) != 0) && (piVar2 != (int *)0x0)) {
          FUN_004dc5bc(&local_c);
          FUN_004debdf(*(undefined **)(*piVar2 + 0x52));
          if (DAT_0052e5f3 != '\0') {
            FUN_004de30f((uint *)(iVar3 + 0x1e));
          }
          if (param_1 == '\0') {
            FUN_00436052(piVar2);
          }
          else {
            FUN_00436016(piVar2);
          }
          if (DAT_0052e5f3 != '\0') {
            FUN_00434df9();
          }
          FUN_004debdf(local_c);
        }
        FUN_0041f71c(*(undefined4 *)(DAT_0052e60a + 0x5f0e),local_6);
      }
    }
  }
  return;
}


