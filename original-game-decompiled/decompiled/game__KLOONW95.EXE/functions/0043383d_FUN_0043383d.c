
/* ==== FUN_0043383d @ 0043383d ==== 
 * signature: short __stdcall FUN_0043383d(void)
 * body: 0043383d-00433920
 */

short FUN_0043383d(void)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  short sVar4;
  bool bVar5;
  ushort local_10 [8];
  
  sVar4 = 0;
  cVar1 = FUN_004285bf();
  if (cVar1 != '\0') {
    return 0;
  }
  if (-1 < DAT_0052e5dc) {
    FUN_00466edf();
  }
  if (DAT_005351bc != 0) {
    uVar3 = FUN_00458410();
    if (DAT_005351bc < uVar3) {
      return 1;
    }
    return 0;
  }
  if ((DAT_0053528c != (code *)0x0) && (DAT_00535288 != 0)) {
    (*DAT_0053528c)(DAT_00535288);
  }
  cVar1 = *(char *)(DAT_0052e60a + 0x5f31);
  cVar2 = FUN_004581af(0x800a,(undefined4 *)local_10);
  if (cVar2 == '\0') goto LAB_004338fa;
  uVar3 = (uint)local_10[0];
  bVar5 = false;
  if (uVar3 == 0xffff8000) {
    bVar5 = true;
  }
  else {
    cVar2 = DAT_00531802;
    if (uVar3 != 1) {
      if (uVar3 != 3) goto LAB_004338f2;
      cVar2 = *(char *)(DAT_0052d490 + 0x7e9);
    }
    bVar5 = cVar2 == '\0';
  }
LAB_004338f2:
  if (bVar5) {
    sVar4 = 1;
  }
LAB_004338fa:
  if (sVar4 != 0) {
    return sVar4;
  }
  if (*(char *)(DAT_0052e60a + 0x5f31) != cVar1) {
    if (*(char *)(DAT_0052e60a + 0x5f31) == '\0') {
      return 1;
    }
    return 0;
  }
  return 0;
}


