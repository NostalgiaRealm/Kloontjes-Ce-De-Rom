
/* ==== FUN_100015a0 @ 100015a0 ==== 
 * signature: undefined4 __stdcall FUN_100015a0(int * param_1, byte * param_2, HPALETTE param_3)
 * body: 100015a0-100015ed
 */

undefined4 FUN_100015a0(int *param_1,byte *param_2,HPALETTE param_3)

{
  UINT UVar1;
  
  UVar1 = GetNearestPaletteIndex
                    (param_3,(uint)param_2[2] << 0x10 | (uint)param_2[1] << 8 | (uint)*param_2);
  if (UVar1 == 0xffffffff) {
    return 0xffffffff;
  }
  *param_1 = 0xff - UVar1;
  return 0;
}


