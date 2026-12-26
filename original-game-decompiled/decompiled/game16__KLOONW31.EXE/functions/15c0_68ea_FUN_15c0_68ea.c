
/* ==== FUN_15c0_68ea @ 15c0:68ea ==== 
 * signature: undefined __stdcall16far FUN_15c0_68ea(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:68ea-15c0:6919
 */

void __stdcall16far FUN_15c0_68ea(undefined4 *param_1,undefined2 param_2)

{
  if (((*(byte *)((int)*param_1 + 1) & 0x40) != 0) ||
     ((*(byte *)((int)*(undefined4 *)((int)param_1 + 0x1e) + 9) & 0x80) != 0)) {
    FUN_15c0_673c(param_1,param_2);
  }
  return;
}


