
/* ==== FUN_1018_00d4 @ 1018:00d4 ==== 
 * signature: ulong __stdcall16far FUN_1018_00d4(uint param_1, uint param_2)
 * body: 1018:00d4-1018:00f4
 */

ulong __stdcall16far FUN_1018_00d4(uint param_1,uint param_2)

{
  ulong uVar1;
  uint uVar2;
  
  uVar1 = (ulong)param_1 * (ulong)param_2 + 0x1f;
  uVar2 = (uint)(uVar1 >> 0x10);
  return CONCAT22(uVar2 >> 3,
                  (int)(((ulong)((uVar2 >> 2 & 1) != 0) << 0x10 |
                        ((ulong)((uVar2 >> 1 & 1) != 0) << 0x10 |
                        (ulong)(CONCAT12((uVar1 & 0x10000) != 0,(int)uVar1) >> 1)) >> 1) >> 1)) &
         0xfffffffc;
}


