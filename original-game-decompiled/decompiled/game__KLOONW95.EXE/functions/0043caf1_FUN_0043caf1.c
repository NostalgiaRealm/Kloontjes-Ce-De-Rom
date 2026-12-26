
/* ==== FUN_0043caf1 @ 0043caf1 ==== 
 * signature: uint __stdcall FUN_0043caf1(uint param_1, ushort param_2, ushort param_3)
 * body: 0043caf1-0043cb52
 */

uint FUN_0043caf1(uint param_1,ushort param_2,ushort param_3)

{
  ushort uVar1;
  
  if ((param_1 < 0x5623) && (param_3 < 9)) {
    uVar1 = *(ushort *)(DAT_00532760 + 0xa42);
  }
  else {
    uVar1 = *(ushort *)(DAT_00532760 + 0xa40);
  }
  return (((int)(param_3 + 7) >> 3) * (uint)param_2 * (uint)uVar1 * param_1) / 1000 + 3 & 0xfffffff0
  ;
}


