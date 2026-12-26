
/* ==== FUN_0040fdf0 @ 0040fdf0 ==== 
 * signature: undefined4 __stdcall FUN_0040fdf0(int param_1)
 * body: 0040fdf0-0040fe1a
 */

undefined4 FUN_0040fdf0(int param_1)

{
  ushort uVar1;
  
  if (param_1 != 0) {
    uVar1 = 0;
    do {
      if ((&DAT_005370f0)[uVar1] == param_1) {
        return 1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0x28);
  }
  return 0;
}


