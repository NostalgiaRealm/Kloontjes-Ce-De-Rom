
/* ==== FUN_15e0_eaf2 @ 15e0:eaf2 ==== 
 * signature: undefined __cdecl16far FUN_15e0_eaf2(void)
 * body: 15e0:eaf2-15e0:eb32;15e0:eb34-15e0:eb68;15e0:eb6a-15e0:eb84;15e0:eb86-15e0:ebdf
 */

void __cdecl16far FUN_15e0_eaf2(void)

{
  undefined2 uVar1;
  int *piVar2;
  
  if (DAT_1620_7864 == 0) {
    DAT_1620_785a = 1;
    if (DAT_1620_7859 == '\0') {
      if (DAT_1620_784e == '\0') {
        piVar2 = FUN_1380_008a(-1,(int *)0x1620d3d6,1000);
      }
      else {
        piVar2 = FUN_1298_1660(-1,(int *)0x1620d3d6,1000);
      }
      uVar1 = DAT_1628_1d30;
      *(undefined2 *)0x7864 = (int *)piVar2;
      *(undefined2 *)0x7866 = (int)((ulong)piVar2 >> 0x10);
    }
    else {
      DAT_1620_7864 = 0x1620d3d6;
      if (DAT_1620_784e == '\0') {
        FUN_1368_035a((undefined4 *)0xd3d6,(uint *)&UINT_1628_1620);
      }
      else {
        FUN_10f0_0cc4((undefined4 *)0xd3d6,(uint *)&UINT_1628_1620);
      }
      FUN_10f0_0eba(0x156,0x200);
      FUN_15d0_a334((undefined4 *)
                    CONCAT22(*(undefined2 *)0x7866,(undefined4 *)(*(int *)0x7864 + 0x10)),
                    CONCAT22(*(undefined2 *)0x7866,*(int *)0x7864));
    }
  }
  if ((*(char *)0x785a != '\0') && (*(char *)0x7859 == '\0')) {
    FUN_1278_1642('\x01',0,*(undefined4 *)0x7864);
    FUN_1278_16d6('\x01',0x100010,*(undefined4 *)0x7864);
  }
  return;
}


