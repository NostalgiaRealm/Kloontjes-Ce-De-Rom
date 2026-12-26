
/* ==== FUN_1608_4eac @ 1608:4eac ==== 
 * signature: undefined __cdecl16far FUN_1608_4eac(void)
 * body: 1608:4eac-1608:4f86
 */

void __cdecl16far FUN_1608_4eac(void)

{
  int iVar1;
  int extraout_DX;
  int iVar2;
  undefined4 local_e;
  undefined4 local_a;
  
  DAT_1628_0cee = 1;
  if (*(int *)0x4656 != 0x46) {
    FUN_1608_4cf0();
    FUN_15c0_a656();
    FUN_1600_5ff8();
    FUN_1610_70e6();
    FUN_15e0_4ae0();
    FUN_12d0_0aae();
    FUN_1610_6226();
    FUN_15d0_252c();
    FUN_1198_0720((uint *)DAT_1628_2592,(int)((ulong)DAT_1628_2592 >> 0x10));
    FUN_12d8_1054();
    local_a = (undefined4 *)CONCAT22(DAT_1628_1e14,(undefined4 *)0x7a90);
    if (*(long *)0x7a90 != 0) {
      FUN_1058_0774((long *)*(undefined4 *)0x7a90);
      *local_a = 0;
    }
    FUN_1608_e404();
    local_e = (undefined4 *)CONCAT22(DAT_1628_1e14,(undefined4 *)0x3550);
    if (*(long *)0x3550 != 0) {
      FUN_1058_0774((long *)*(undefined4 *)0x3550);
      *local_e = 0;
    }
    FUN_15d0_a372();
    FUN_1198_075a((uint *)DAT_1628_2592,(int)((ulong)DAT_1628_2592 >> 0x10));
    iVar2 = extraout_DX;
    FUN_12c8_029c();
    iVar1 = FUN_15e8_3a02();
    if (iVar2 != 0 || iVar1 != 0) {
      FUN_1170_0052(CONCAT22(iVar2,iVar1));
    }
    FUN_12e8_0220();
    FUN_1608_55a0();
  }
  return;
}


