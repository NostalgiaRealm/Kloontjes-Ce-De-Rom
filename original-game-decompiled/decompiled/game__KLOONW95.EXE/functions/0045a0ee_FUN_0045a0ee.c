
/* ==== FUN_0045a0ee @ 0045a0ee ==== 
 * signature: undefined __stdcall FUN_0045a0ee(void)
 * body: 0045a0ee-0045a1d7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045a0ee(void)

{
  FUN_0044e1b1(0xc,(uint *)(DAT_0052d490 + 0x201));
  DAT_0053191e = 0;
  DAT_00531921 = 0;
  FUN_0045c452((int)DAT_0052d490);
  FUN_0045c5a0(DAT_0052d490);
  FUN_005017cb();
  FUN_0045c372(DAT_0052d490);
  FUN_0045c386(DAT_0052d490);
  FUN_0045c2dc((int)DAT_0052d490);
  FUN_00459dce();
  _DAT_00531826 = 0;
  _DAT_00531828 = 0;
  if ((DAT_005317f8 != '\0') && ((DAT_005317a2 != -1 || (0 < DAT_005317a4)))) {
    _DAT_005317a2 = FUN_00416183(0,0x7d01);
  }
  if (DAT_005317f8 != '\0') {
    FUN_0045a0cf();
  }
  DAT_0052e61a = 0;
  FUN_0045c7b1((int)DAT_0052d490);
  *(undefined1 *)(*(short *)(*(int *)*DAT_0052d490 + 0x20) * 0x168 + 0x13 + *DAT_0052a134) = 0;
  return;
}


