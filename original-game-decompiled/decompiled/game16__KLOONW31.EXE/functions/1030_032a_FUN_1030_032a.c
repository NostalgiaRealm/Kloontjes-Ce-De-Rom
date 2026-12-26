
/* ==== FUN_1030_032a @ 1030:032a ==== 
 * signature: undefined __cdecl16far FUN_1030_032a(void)
 * body: 1030:032a-1030:0359
 */

void __cdecl16far FUN_1030_032a(void)

{
  uint uVar1;
  uint in_DX;
  uint uVar2;
  
  uVar1 = FUN_1010_03a0();
  uVar2 = DAT_1628_0334 + (0xfed3 < DAT_1628_0332);
  if ((uVar2 <= in_DX) && ((uVar2 < in_DX || (DAT_1628_0332 + 300 < uVar1)))) {
    FUN_1138_0000();
    DAT_1628_0332 = FUN_1010_03a0();
    DAT_1628_0334 = in_DX;
  }
  return;
}


