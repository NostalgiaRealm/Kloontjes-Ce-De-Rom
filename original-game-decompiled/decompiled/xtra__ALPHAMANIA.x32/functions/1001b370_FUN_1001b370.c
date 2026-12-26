
/* ==== FUN_1001b370 @ 1001b370 ==== 
 * signature: undefined __stdcall FUN_1001b370(char * param_1, undefined4 * param_2, int param_3)
 * body: 1001b370-1001b3b6
 */

void FUN_1001b370(char *param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  
  if (0 < param_3) {
    do {
      cVar1 = FUN_1001eea0(param_2);
      *param_1 = cVar1;
      cVar1 = FUN_1001eea0(param_2);
      param_1[1] = cVar1;
      cVar1 = FUN_1001eea0(param_2);
      param_1[2] = cVar1;
      cVar1 = FUN_1001eea0(param_2);
      param_3 = param_3 + -1;
      param_1[3] = cVar1;
      param_1 = param_1 + 4;
    } while (param_3 != 0);
  }
  return;
}


