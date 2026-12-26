
/* ==== FUN_004bf8fb @ 004bf8fb ==== 
 * signature: undefined4 __stdcall FUN_004bf8fb(void)
 * body: 004bf8fb-004bf942
 */

undefined4 FUN_004bf8fb(void)

{
  short sVar1;
  short sStack_2;
  
  if (*(int **)(DAT_0052d490 + 0x38) != (int *)0x0) {
    sVar1 = 1;
    do {
      sStack_2 = (short)((uint)*(undefined4 *)
                                (sVar1 * 0x10 + -0xc + **(int **)(DAT_0052d490 + 0x38)) >> 0x10);
      if ((sStack_2 != 0) && (sStack_2 != -1)) {
        return 0;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < 9);
  }
  return 1;
}


