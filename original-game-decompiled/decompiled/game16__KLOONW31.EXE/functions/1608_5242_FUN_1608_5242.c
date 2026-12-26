
/* ==== FUN_1608_5242 @ 1608:5242 ==== 
 * signature: undefined __cdecl16far FUN_1608_5242(void)
 * body: 1608:5242-1608:5280
 */

void __cdecl16far FUN_1608_5242(void)

{
  undefined4 *puVar1;
  undefined2 in_DX;
  long lVar2;
  
  DAT_1620_77a0 = 1;
  DAT_1620_7814 = 0;
  if (DAT_1620_784e != '\0') {
    puVar1 = (undefined4 *)FUN_10c8_021e();
    lVar2 = FUN_10c8_025a((undefined4 *)CONCAT22(in_DX,puVar1));
    if (lVar2 != 0) {
      *(undefined1 *)0x77a0 = 0;
      return;
    }
    *(undefined1 *)0x7814 = 1;
  }
  return;
}


