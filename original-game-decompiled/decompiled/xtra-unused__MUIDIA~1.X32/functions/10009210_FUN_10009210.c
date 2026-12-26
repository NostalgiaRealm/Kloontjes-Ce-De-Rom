
/* ==== FUN_10009210 @ 10009210 ==== 
 * signature: undefined __fastcall FUN_10009210(undefined4 * param_1)
 * body: 10009210-1000923f
 */

void __fastcall FUN_10009210(undefined4 *param_1)

{
  if (((param_1[3] != 0) && (param_1[5] != 0)) && (param_1[7] != 0)) {
    *param_1 = 3;
  }
  (**(code **)(**(int **)(param_1[5] + 4) + 0x20))
            (*(int **)(param_1[5] + 4),s_nothing_1002a478,param_1 + 10);
  return;
}


