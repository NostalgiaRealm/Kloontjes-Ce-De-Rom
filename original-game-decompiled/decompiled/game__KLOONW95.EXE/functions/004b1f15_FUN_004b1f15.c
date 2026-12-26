
/* ==== FUN_004b1f15 @ 004b1f15 ==== 
 * signature: undefined4 __stdcall FUN_004b1f15(undefined4 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 004b1f15-004b1f51
 */

undefined4 FUN_004b1f15(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint *puVar2;
  
  uVar1 = FUN_004b1f52(param_1,0,(short *)0x3);
  *param_2 = uVar1;
  puVar2 = (uint *)FUN_004b1f52(param_1,0,(short *)0x8);
  uVar1 = ((undefined4 *)*puVar2)[1];
  *param_3 = *(undefined4 *)*puVar2;
  param_3[1] = uVar1;
  uVar1 = FUN_004a7e3a(puVar2);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


