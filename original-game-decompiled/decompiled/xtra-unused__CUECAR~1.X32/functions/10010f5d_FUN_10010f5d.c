
/* ==== FUN_10010f5d @ 10010f5d ==== 
 * signature: undefined4 __fastcall FUN_10010f5d(int param_1)
 * body: 10010f5d-10010f6e
 */

undefined4 __fastcall FUN_10010f5d(int param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 0x78) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x10010f6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(param_1 + 0x78) + 0x28))();
    return uVar1;
  }
  return 1;
}


