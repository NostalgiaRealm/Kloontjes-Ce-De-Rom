
/* ==== FUN_10024cd0 @ 10024cd0 ==== 
 * signature: undefined4 __fastcall FUN_10024cd0(int param_1)
 * body: 10024cd0-10024ce7
 */

undefined4 __fastcall FUN_10024cd0(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_1002ae40[7] == param_1) {
                    /* WARNING: Could not recover jumptable at 0x10024ce4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*DAT_1002ae40 + 0x68))();
    return uVar1;
  }
  return 1;
}


