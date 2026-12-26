
/* ==== FUN_1050_0336 @ 1050:0336 ==== 
 * signature: undefined __cdecl16far FUN_1050_0336(void)
 * body: 1050:0336-1050:03d0;1050:03d2-1050:043a
 */

void __cdecl16far FUN_1050_0336(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_1a;
  ulong uStack_16;
  int local_a;
  undefined4 local_6;
  
  iVar3 = DAT_1628_2abe - DAT_1628_2aba;
  iVar2 = DAT_1628_2ac6 - DAT_1628_2ac2;
  DAT_1628_0e34 = 0;
  if (DAT_1628_2ab8 < DAT_1628_2766) {
    iVar1 = DAT_1628_2766 - DAT_1628_2ab8;
    do {
      for (DAT_1628_0e34 = DAT_1628_0e34 + (DAT_1628_2ac4 - DAT_1628_2ac0);
          DAT_1628_2abc - DAT_1628_2ab8 <= DAT_1628_0e34;
          DAT_1628_0e34 = DAT_1628_0e34 - (DAT_1628_2abc - DAT_1628_2ab8)) {
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (DAT_1628_2c20 < DAT_1628_2c1e) {
    uStack_16 = (ulong)iVar2;
    uStack_1a = CONCAT22((iVar2 + -1 >> 0xf) + iVar3,iVar2 + -1);
    local_6 = uStack_1a / uStack_16;
    iVar2 = DAT_1628_2760 - DAT_1628_2ac2;
  }
  else {
    if (DAT_1628_2c20 <= DAT_1628_2c1e) {
      DAT_1628_2af0._2_2_ = 1;
      local_6 = 0x10000;
      local_a = 0;
      goto LAB_1050_041e;
    }
    uStack_16 = (ulong)iVar3;
    uStack_1a = CONCAT22((iVar3 + -1 >> 0xf) + iVar2,iVar3 + -1);
    local_6 = uStack_1a / uStack_16;
    iVar2 = DAT_1628_2768 - DAT_1628_2aba;
  }
  iVar2 = (int)local_6 * iVar2;
  local_a = -iVar2;
  DAT_1628_2af0._2_2_ = (uint)(iVar2 == 0);
LAB_1050_041e:
  DAT_1628_2af4._0_2_ = (undefined2)local_6;
  DAT_1628_2af4._2_2_ = local_6._2_2_;
  DAT_1628_2af0._0_2_ = local_a;
  return;
}


