
/* ==== FUN_1001b95e @ 1001b95e ==== 
 * signature: undefined4 __fastcall FUN_1001b95e(int param_1)
 * body: 1001b95e-1001b96f
 */

undefined4 __fastcall FUN_1001b95e(int param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 0x78) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x1001b96c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(param_1 + 0x78) + 0x28))();
    return uVar1;
  }
  return 1;
}


