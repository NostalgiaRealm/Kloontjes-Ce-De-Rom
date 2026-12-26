
/* ==== FUN_12a8_0e72 @ 12a8:0e72 ==== 
 * signature: undefined __cdecl16far FUN_12a8_0e72(void)
 * body: 12a8:0e72-12a8:0ee6
 */

void __cdecl16far FUN_12a8_0e72(void)

{
  undefined2 uVar1;
  
  DAT_1628_0f34 = 1;
  UNREALIZEOBJECT();
  uVar1 = 0x1778;
  SETSYSTEMPALETTEUSE(0x1778,1);
  if (DAT_1628_0214 != 0) {
    uVar1 = 0x11b8;
    FUN_11b8_0d06(1);
    DAT_1628_0f2c = 1;
  }
  if (((DAT_1628_0f2e == 0) && (DAT_1628_0f38 != 0)) && (DAT_1628_2c38 == 8)) {
    SETSYSCOLORS(uVar1,0xf744,(uint *)&UINT_1628_1620,(uint *)&UINT_1628_15e6,
                 (uint *)&UINT_1628_1620);
    SETSYSCOLORS(0x1778,0xf744,(uint *)&UINT_1628_1620,(uint *)&UINT_1628_15e6,
                 (uint *)&UINT_1628_1620);
  }
  FUN_1608_6c32();
  DAT_1628_0f38 = 0;
  return;
}


