
/* ==== FUN_15e8_b454 @ 15e8:b454 ==== 
 * signature: uint __stdcall16far FUN_15e8_b454(undefined4 * param_1, undefined2 param_2, undefined4 * param_3)
 * body: 15e8:b454-15e8:b492
 */

uint __stdcall16far FUN_15e8_b454(undefined4 *param_1,undefined2 param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_15d0_11c0(4,(undefined2 *)CONCAT22(param_2,param_1),(int)*param_3,
                        (int)((ulong)*param_3 >> 0x10));
  uVar2 = FUN_1148_1bb8(*param_1);
  *(int *)param_1 = (int)uVar2;
  *(undefined2 *)((int)param_1 + 2) = (int)((ulong)uVar2 >> 0x10);
  return uVar1;
}


