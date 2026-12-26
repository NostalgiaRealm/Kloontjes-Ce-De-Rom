
/* ==== FUN_10001c40 @ 10001c40 ==== 
 * signature: undefined4 __fastcall FUN_10001c40(int param_1)
 * body: 10001c40-10001c51
 */

undefined4 __fastcall FUN_10001c40(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(*(int *)(param_1 + 8) + 0x3c);
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x10001c4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar1 + 0x20))();
    return uVar2;
  }
  return 0;
}


