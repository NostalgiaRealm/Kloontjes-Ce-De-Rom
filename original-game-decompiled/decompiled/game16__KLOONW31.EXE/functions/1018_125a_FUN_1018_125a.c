
/* ==== FUN_1018_125a @ 1018:125a ==== 
 * signature: undefined __cdecl16far FUN_1018_125a(void)
 * body: 1018:125a-1018:1298
 */

void __cdecl16far FUN_1018_125a(void)

{
  undefined2 uVar1;
  
  if (((DAT_1628_285a == '\0') &&
      (uVar1 = (undefined2)((ulong)DAT_1628_2592 >> 0x10),
      *(long *)((int)DAT_1628_2592 + 0x7f4) != 0)) && (DAT_1628_10b6 == '\0')) {
    DAT_1628_10b6 = 1;
    FUN_1510_0358((int *)*(undefined4 *)((int)DAT_1628_2592 + 0x7f4));
    DAT_1628_10b6 = '\0';
  }
  return;
}


