
/* ==== FUN_1001afe1 @ 1001afe1 ==== 
 * signature: undefined4 __fastcall FUN_1001afe1(int param_1)
 * body: 1001afe1-1001aff8
 */

undefined4 __fastcall FUN_1001afe1(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_10021e40[7] == param_1) {
                    /* WARNING: Could not recover jumptable at 0x1001aff5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*DAT_10021e40 + 0x68))();
    return uVar1;
  }
  return 1;
}


