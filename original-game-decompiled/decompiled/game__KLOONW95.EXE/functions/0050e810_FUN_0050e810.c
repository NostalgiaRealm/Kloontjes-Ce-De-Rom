
/* ==== FUN_0050e810 @ 0050e810 ==== 
 * signature: int __stdcall FUN_0050e810(void)
 * body: 0050e810-0050e87d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0050e810(void)

{
  int iVar1;
  
  iVar1 = FUN_0050bfd0();
  if (iVar1 == 0) {
    return 0;
  }
  if (DAT_0052b8d4 == 0) {
    _DAT_0052b704 = 1;
    DAT_0052b8d4 = FUN_0050bb70(DAT_0052b8e0);
    if (DAT_0052b8d4 != 0) {
      if (DAT_0052b8dc != 0) {
        FUN_0050bcb0(DAT_0052b8d4,DAT_0052b8dc);
      }
      if (DAT_0052b8d8 != 0xffff) {
        FUN_0050bd70(DAT_0052b8d4,DAT_0052b8d8);
      }
    }
  }
  FUN_0050bfe0();
  return DAT_0052b8d4;
}


