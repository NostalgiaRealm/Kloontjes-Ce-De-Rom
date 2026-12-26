
/* ==== FUN_004a550c @ 004a550c ==== 
 * signature: undefined __stdcall FUN_004a550c(undefined1 * param_1, undefined4 param_2)
 * body: 004a550c-004a553b
 */

void FUN_004a550c(undefined1 *param_1,undefined4 param_2)

{
  *param_1 = (char)((uint)param_2 >> 0x18);
  param_1[1] = (char)((uint)param_2 >> 0x10);
  param_1[2] = (char)((uint)param_2 >> 8);
  param_1[3] = (char)param_2;
  return;
}


