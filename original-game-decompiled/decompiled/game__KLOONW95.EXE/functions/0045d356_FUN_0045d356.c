
/* ==== FUN_0045d356 @ 0045d356 ==== 
 * signature: undefined __stdcall FUN_0045d356(undefined4 * param_1, int * param_2)
 * body: 0045d356-0045d38a
 */

void FUN_0045d356(undefined4 *param_1,int *param_2)

{
  if (*param_2 != 0) {
    FUN_00490501(DAT_0052e602,*param_2);
    *param_2 = 0;
  }
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    FUN_0045d323((undefined4 *)*param_1);
    *param_1 = 0;
  }
  return;
}


