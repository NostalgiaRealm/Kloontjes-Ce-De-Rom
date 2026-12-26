
/* ==== FUN_004bef10 @ 004bef10 ==== 
 * signature: int __stdcall FUN_004bef10(void)
 * body: 004bef10-004bef6c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004bef10(void)

{
  short sVar1;
  undefined1 local_4 [4];
  
  _DAT_00531a46 = local_4;
  FUN_004bf5e0();
  sVar1 = FUN_004bf5c1();
  if (sVar1 == 0) {
    FUN_004bf623();
    sVar1 = FUN_004bef6d();
  }
  if ((DAT_0052a28c != '\0') && (DAT_005351b0 != (uint *)0x0)) {
    FUN_0050351c(DAT_005351b0);
    DAT_005351b0 = (uint *)0x0;
    DAT_0052a28c = '\0';
  }
  return (int)sVar1;
}


