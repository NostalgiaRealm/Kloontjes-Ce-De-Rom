
/* ==== FUN_1440_127e @ 1440:127e ==== 
 * signature: undefined __stdcall16far FUN_1440_127e(undefined4 * param_1, undefined2 param_2)
 * body: 1440:127e-1440:12f6
 */

void __stdcall16far FUN_1440_127e(undefined4 *param_1,undefined2 param_2)

{
  if (*(long *)((int)*param_1 + 0x3a) != 0) {
    FUN_1008_6f2e();
    FUN_1008_7224();
    *(undefined4 *)((int)*param_1 + 0x4e) = 0;
    *(undefined1 *)((int)*param_1 + 0x5a) = 0;
  }
  return;
}


