
/* ==== FUN_1608_1108 @ 1608:1108 ==== 
 * signature: long __stdcall16far FUN_1608_1108(int param_1)
 * body: 1608:1108-1608:1118;1608:111a-1608:1124;1608:1126-1608:116c;1608:116e-1608:1176
 */

long __stdcall16far FUN_1608_1108(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  if (param_1 != 0) {
    if (param_1 == 0xce) {
      uVar1 = 0x54;
    }
    else {
      if ((param_1 < 10000) || (0x290f < param_1)) goto LAB_1608_1170;
      if (DAT_1628_0c1c + -0x10 <= param_1 + -10000) {
        iVar2 = ((param_1 + -10000) % 0x10) * 4;
        return CONCAT22(*(undefined2 *)(iVar2 + -0x300e),*(undefined2 *)(iVar2 + -0x3010));
      }
      uVar1 = 0x3ef;
    }
    return CONCAT22(0x8004,uVar1);
  }
  param_1 = 0;
LAB_1608_1170:
  return (long)param_1;
}


