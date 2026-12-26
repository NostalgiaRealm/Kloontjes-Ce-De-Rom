
/* ==== FUN_12c8_02a8 @ 12c8:02a8 ==== 
 * signature: undefined __cdecl16far FUN_12c8_02a8(void)
 * body: 12c8:02a8-12c8:02d8
 */

void __cdecl16far FUN_12c8_02a8(void)

{
  int iVar1;
  int in_DX;
  
  iVar1 = FUN_15c0_a658();
  if (iVar1 == 0) {
    DAT_1628_254a = 0;
    in_DX = 0;
  }
  else {
    DAT_1628_254a = FUN_15c0_a744();
  }
  DAT_1628_254c = in_DX;
  *(bool *)0x4648 = in_DX != 0 || DAT_1628_254a != 0;
  return;
}


