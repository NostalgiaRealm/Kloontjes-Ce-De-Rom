
/* ==== FUN_00428662 @ 00428662 ==== 
 * signature: undefined __stdcall FUN_00428662(char * param_1, undefined4 * param_2)
 * body: 00428662-004286b5
 */

void FUN_00428662(char *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (*param_1 == '\0') {
    FUN_004dc5bc(param_2);
    FUN_004debdf(*(undefined **)(param_1 + 6));
    if (DAT_005317f8 != '\0') {
      uVar1 = FUN_00429985();
      param_2[1] = uVar1;
      FUN_0042998d(DAT_00531744);
    }
  }
  else {
    FUN_00464f6a(param_2,param_2 + 1);
    FUN_00464f81(*(undefined **)(param_1 + 6),0);
  }
  return;
}


