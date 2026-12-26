
/* ==== FUN_004286b6 @ 004286b6 ==== 
 * signature: undefined __stdcall FUN_004286b6(char * param_1, undefined4 * param_2)
 * body: 004286b6-004286eb
 */

void FUN_004286b6(char *param_1,undefined4 *param_2)

{
  if (*param_1 == '\0') {
    FUN_004debdf((undefined *)*param_2);
    if (DAT_005317f8 != '\0') {
      FUN_0042998d(param_2[1]);
    }
  }
  else {
    FUN_00464f81((undefined *)*param_2,param_2[1]);
  }
  return;
}


