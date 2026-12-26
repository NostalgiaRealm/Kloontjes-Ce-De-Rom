
/* ==== FUN_1618_3752 @ 1618:3752 ==== 
 * signature: undefined __cdecl16far FUN_1618_3752(void)
 * body: 1618:3752-1618:37db
 */

void __cdecl16far FUN_1618_3752(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  if ((1 << ((byte)*(undefined2 *)0xbcbe & 0x1f) & 0x262U) != 0) {
    FUN_1058_078a(CONCAT22(DAT_1620_bcc0,DAT_1620_bcbe),
                  (long *)CONCAT22(DAT_1620_bcc4,DAT_1620_bcc2));
  }
  uVar1 = DAT_1628_2046;
  *(undefined2 *)0xbcbe = 4;
  *(undefined2 *)0xbcc0 = 0;
  uVar1 = DAT_1628_2046;
  if ((*(int *)0xbcc2 == 0) && (*(int *)0xbcc4 == 0)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  *(undefined2 *)0xbcc2 = uVar2;
  *(undefined2 *)0xbcc4 = 0;
  return;
}


