
/* ==== FUN_15c8_a600 @ 15c8:a600 ==== 
 * signature: undefined __stdcall16far FUN_15c8_a600(undefined4 * param_1, undefined2 param_2)
 * body: 15c8:a600-15c8:a633
 */

void __stdcall16far FUN_15c8_a600(undefined4 *param_1,undefined2 param_2)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  long local_a [2];
  
  FUN_15c8_a568((long *)CONCAT22(unaff_SS,local_a),(undefined4 *)CONCAT22(param_2,param_1));
  uVar1 = FUN_13e8_0112((int *)CONCAT22(unaff_SS,local_a));
  *(undefined2 *)((int)param_1 + 0x1a) = (int)uVar1;
  *(int *)(param_1 + 7) = (int)((ulong)uVar1 >> 0x10);
  return;
}


