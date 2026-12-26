
/* ==== FUN_1608_56bc @ 1608:56bc ==== 
 * signature: byte __cdecl16far FUN_1608_56bc(void)
 * body: 1608:56bc-1608:5740;1608:5742-1608:57f0
 */

byte __cdecl16far FUN_1608_56bc(void)

{
  int iVar1;
  undefined2 uVar2;
  code *local_6;
  
  FUN_1608_5e88();
  FUN_1600_db98((uint *)0x0,10);
  uVar2 = (undefined2)((ulong)*DAT_1628_270a >> 0x10);
  iVar1 = (int)*DAT_1628_270a;
  local_6._0_2_ = (code *)*(ulong *)(iVar1 + 8);
  if ((DAT_1628_0d22 != '\0') && (*(char *)(iVar1 + 3) == '\0')) {
    return 7;
  }
  if (DAT_1628_0d22 == '\0') {
    if ((*(ulong *)(iVar1 + 8) & 1) == 0) {
      local_6._0_2_ = (code *)((uint)(code *)local_6 | 0x100);
    }
    local_6._0_2_ = (code *)((uint)(code *)local_6 | 1);
  }
  DAT_1628_0d22 = 1;
  uVar2 = FUN_1600_d9a6(CONCAT22(*(undefined2 *)(iVar1 + 10),(code *)local_6));
  if ((char)uVar2 == '\0') {
    DAT_1628_0d24 = FUN_1600_db4c();
    if (DAT_1628_0d24 == 0) {
      DAT_1628_0d24 = 0;
      return 7;
    }
  }
  else {
    FUN_1610_6d88();
    DAT_1628_0d24 = FUN_1600_db4c();
    if (DAT_1628_0d24 == 0) {
      uVar2 = FUN_1600_da12();
      if ((char)uVar2 == '\0') {
        DAT_1628_0d24 = -0x6c;
      }
      else {
        FUN_1248_0b6e();
        FUN_1600_da5c(1 - (*(char *)((int)*DAT_1628_270a + 4) == '\0'));
        local_6 = FUN_1100_0000;
        if (DAT_1628_2718 != '\0') {
          local_6 = (code *)0x51000000;
        }
        FUN_1600_da34((ulong)local_6);
        DAT_1628_0d24 = FUN_1600_db4c();
        if (DAT_1628_0d24 == 0) {
          FUN_1608_57f2();
        }
      }
    }
  }
  if (DAT_1628_0d24 != 0) {
    FUN_1608_5672();
    FUN_1608_5df6(DAT_1628_0d24,&DAT_1620_d2b0);
  }
  return -(DAT_1628_0d21 != '\0') & 7;
}


