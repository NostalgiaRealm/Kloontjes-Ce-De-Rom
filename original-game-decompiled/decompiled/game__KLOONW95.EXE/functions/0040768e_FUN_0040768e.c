
/* ==== FUN_0040768e @ 0040768e ==== 
 * signature: undefined __stdcall FUN_0040768e(void)
 * body: 0040768e-00407746
 */

void FUN_0040768e(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *local_4;
  
  if ((*(char *)(DAT_0052e60a + 0x5f12) != '\0') && (*(int *)(DAT_0052e60a + 0x5f00) != 0)) {
    uVar2 = FUN_00407a49(*(int *)(DAT_0052d490 + 0x82));
    if ((char)uVar2 != '\0') {
      iVar3 = FUN_0041708d(*(undefined4 *)(DAT_0052e60a + 0x5f0e));
      if (iVar3 != 0) {
        cVar1 = FUN_004bdc0c((short)*(char *)(iVar3 + 0xe));
        if (cVar1 != '\0') {
          if (DAT_0052e5f3 != '\0') {
            FUN_004dc5bc(&local_4);
            FUN_004debdf(*(undefined **)(**(int **)(DAT_0052e60a + 0x5f00) + 0x52));
            FUN_004de30f((uint *)(iVar3 + 0x1e));
          }
          FUN_004ed62c(*(int **)(DAT_0052e60a + 0x5f00));
          if (DAT_0052e5f3 != '\0') {
            FUN_00434df9();
            FUN_004debdf(local_4);
          }
        }
      }
    }
  }
  return;
}


