
/* ==== FUN_0043e0ab @ 0043e0ab ==== 
 * signature: undefined4 __stdcall FUN_0043e0ab(ushort param_1)
 * body: 0043e0ab-0043e0ea
 */

undefined4 FUN_0043e0ab(ushort param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 < *(ushort *)(DAT_00532760 + 4)) {
    if (*(short *)((uint)param_1 * 0x124 + 8 + DAT_00532760) != 0) {
      FUN_0043c2c6((ushort *)((uint)param_1 * 0x124 + 6 + DAT_00532760));
    }
    uVar1 = 1;
    FUN_0043c7ed();
  }
  return uVar1;
}


