
/* ==== FUN_1600_2042 @ 1600:2042 ==== 
 * signature: undefined __stdcall16far FUN_1600_2042(undefined4 param_1, undefined4 * param_2, int param_3)
 * body: 1600:2042-1600:206a
 */

void __stdcall16far FUN_1600_2042(undefined4 param_1,undefined4 *param_2,int param_3)

{
  if (param_3 == 0) {
    *param_2 = param_1;
    return;
  }
  FUN_1600_1fbc((int)param_1,(int)((ulong)param_1 >> 0x10),(undefined1 *)param_2);
  return;
}


