
/* ==== FUN_15f0_b7c2 @ 15f0:b7c2 ==== 
 * signature: undefined4 __stdcall16far FUN_15f0_b7c2(long param_1, undefined4 * param_2)
 * body: 15f0:b7c2-15f0:b7f1
 */

undefined4 __stdcall16far FUN_15f0_b7c2(long param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (0 < param_1) {
    uVar2 = FUN_15f0_b760((undefined4 *)param_2,(int)((ulong)param_2 >> 0x10));
    iVar1 = (int)((ulong)uVar2 >> 0x10);
    if ((param_1._2_2_ <= iVar1) && ((param_1._2_2_ < iVar1 || ((uint)param_1 <= (uint)uVar2)))) {
      return 0;
    }
  }
  return 0x800407d8;
}


