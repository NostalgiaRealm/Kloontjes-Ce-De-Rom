
/* ==== FUN_10006ac0 @ 10006ac0 ==== 
 * signature: undefined4 __fastcall FUN_10006ac0(int param_1)
 * body: 10006ac0-10006ad3
 */

undefined4 __fastcall FUN_10006ac0(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x24) == '\0') {
    return 0x80040392;
  }
                    /* WARNING: Could not recover jumptable at 0x10006ad1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x34))();
  return uVar1;
}


