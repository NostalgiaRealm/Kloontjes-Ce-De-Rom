
/* ==== FUN_00503926 @ 00503926 ==== 
 * signature: undefined4 __stdcall FUN_00503926(uint * param_1)
 * body: 00503926-00503943
 */

undefined4 FUN_00503926(uint *param_1)

{
  undefined2 uVar1;
  undefined2 extraout_var;
  
  DAT_0052b3c4 = 0;
  uVar1 = FUN_0050e2b0(param_1);
  return CONCAT31((int3)((uint)CONCAT22(extraout_var,uVar1) >> 8),
                  '\x01' - (CONCAT22(extraout_var,uVar1) == 0));
}


