
/* ==== FUN_1600_06ea @ 1600:06ea ==== 
 * signature: undefined2 __stdcall16far FUN_1600_06ea(ulong * param_1)
 * body: 1600:06ea-1600:0707
 */

undefined2 __stdcall16far FUN_1600_06ea(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  
  uVar1 = DAT_1628_0b1e;
  uVar2 = (ulong)(DAT_1628_0b1e._2_2_ | (uint)DAT_1628_0b1e);
  if ((DAT_1628_0b1e._2_2_ | (uint)DAT_1628_0b1e) != 0) {
    *param_1 = DAT_1628_0b1e;
    uVar2 = uVar1;
  }
  return (int)CONCAT31((int3)(uVar2 >> 8),DAT_1628_0b1d);
}


