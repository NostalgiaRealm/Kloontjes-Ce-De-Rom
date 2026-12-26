
/* ==== FUN_004be198 @ 004be198 ==== 
 * signature: undefined __stdcall FUN_004be198(void)
 * body: 004be198-004be21d
 */

void FUN_004be198(void)

{
  char cVar1;
  int iVar2;
  
  if ((*(char *)(DAT_0052e60a + 0x5f31) == '\0') && (DAT_0052e5c3 == '\0')) {
    FUN_00402988(DAT_0052e60a);
  }
  else {
    iVar2 = FUN_004eb972(*(int **)(DAT_0052d490 + 0x96));
    if (iVar2 != -1) {
      FUN_004eb90d(*(uint **)(DAT_0052d490 + 0x96));
      FUN_00433792(&DAT_005317fa);
    }
    cVar1 = DAT_00531802;
    FUN_004f4ec4();
    DAT_0052e5c3 = '\0';
    if ((cVar1 == '\0') || (*(int *)(DAT_0052d490 + 0xa6) == 0)) {
      FUN_00435607();
    }
    FUN_004bd245();
  }
  FUN_004bee3f('\0');
  return;
}


