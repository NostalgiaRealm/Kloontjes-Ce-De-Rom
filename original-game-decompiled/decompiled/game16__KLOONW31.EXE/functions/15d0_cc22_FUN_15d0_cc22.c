
/* ==== FUN_15d0_cc22 @ 15d0:cc22 ==== 
 * signature: undefined __cdecl16far FUN_15d0_cc22(void)
 * body: 15d0:cc22-15d0:ccb7
 */

void __cdecl16far FUN_15d0_cc22(void)

{
  undefined2 uVar1;
  int iVar2;
  uint *puVar3;
  
  if ((DAT_1620_45fa == 0) || (DAT_1620_45fe == 0)) {
    FUN_15d0_964e((long *)0x45fe,(uint *)&UINT_1628_1620);
    FUN_1068_03a2(0,(long *)0x45fa,(uint *)&UINT_1628_1620);
    if (DAT_1620_45fe == 0) {
      puVar3 = FUN_1120_09b8(0x78);
                    /* WARNING: Ignoring partial resolution of indirect */
      DAT_1620_45fe._0_2_ = (uint *)puVar3;
                    /* WARNING: Ignoring partial resolution of indirect */
      DAT_1620_45fe._2_2_ = (int)((ulong)puVar3 >> 0x10);
      if (puVar3 == (uint *)0x0) {
        return;
      }
    }
    if (*(long *)0x45fa == 0) {
      puVar3 = FUN_1068_05e8(3,0x328);
      uVar1 = DAT_1628_1c58;
      iVar2 = (int)((ulong)puVar3 >> 0x10);
      *(undefined2 *)0x45fa = (uint *)puVar3;
      *(int *)0x45fc = iVar2;
      if (iVar2 == 0 && *(int *)0x45fa == 0) {
        FUN_15d0_964e((long *)0x45fe,(uint *)&UINT_1628_1620);
      }
    }
  }
  return;
}


