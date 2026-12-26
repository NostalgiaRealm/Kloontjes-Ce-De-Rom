
/* ==== FUN_0043e33f @ 0043e33f ==== 
 * signature: undefined4 __stdcall FUN_0043e33f(ushort param_1)
 * body: 0043e33f-0043e36a
 */

undefined4 FUN_0043e33f(ushort param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 < *(ushort *)(DAT_00532760 + 4)) &&
     (*(int *)((uint)param_1 * 0x124 + 0x22 + DAT_00532760) != 0)) {
    uVar1 = *(undefined4 *)((uint)param_1 * 0x124 + DAT_00532760 + 0x2a);
  }
  return uVar1;
}


