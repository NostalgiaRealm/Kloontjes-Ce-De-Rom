
/* ==== FUN_004f9487 @ 004f9487 ==== 
 * signature: undefined4 __stdcall FUN_004f9487(int param_1)
 * body: 004f9487-004f94be
 */

undefined4 FUN_004f9487(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (*(int **)(DAT_0052e60a + 0x5f00) != (int *)0x0) {
    iVar1 = **(int **)(DAT_0052e60a + 0x5f00);
    iVar1 = ((int)*(short *)(iVar1 + 0x3c) - (int)*(short *)(iVar1 + 0x22)) +
            (int)*(short *)(iVar1 + 0x20);
  }
  return CONCAT31((int3)((uint)(param_1 + iVar1) >> 8),param_1 + iVar1 < 0x7fbd);
}


