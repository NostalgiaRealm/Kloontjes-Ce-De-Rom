
/* ==== FUN_10007710 @ 10007710 ==== 
 * signature: undefined4 __stdcall FUN_10007710(int param_1, BYTE * param_2, HPALETTE param_3)
 * body: 10007710-10007781
 */

undefined4 FUN_10007710(int param_1,BYTE *param_2,HPALETTE param_3)

{
  UINT UVar1;
  tagPALETTEENTRY local_4;
  
  if ((param_1 < 0x100) && (-1 < param_1)) {
    UVar1 = GetPaletteEntries(param_3,0xff - param_1,1,&local_4);
    if (UVar1 != 1) {
      return 0xfffffffd;
    }
    *param_2 = local_4.peRed;
    param_2[1] = local_4.peGreen;
    param_2[2] = local_4.peBlue;
    return 0;
  }
  return 0xfffffffe;
}


