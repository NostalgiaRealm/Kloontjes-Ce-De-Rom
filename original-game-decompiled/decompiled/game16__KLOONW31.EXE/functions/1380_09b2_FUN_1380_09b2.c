
/* ==== FUN_1380_09b2 @ 1380:09b2 ==== 
 * signature: undefined __cdecl16far FUN_1380_09b2(void)
 * body: 1380:09b2-1380:09d4;1380:09d6-1380:09e1
 */

void __cdecl16far FUN_1380_09b2(void)

{
  int iVar1;
  undefined2 unaff_SS;
  
  iVar1 = ISICONIC();
  if (iVar1 != 0) {
    SHOWWINDOW(0x1778,1);
    return;
  }
  BRINGWINDOWTOTOP(0x1778,*(undefined2 *)&DAT_1628_2bf6);
  return;
}


