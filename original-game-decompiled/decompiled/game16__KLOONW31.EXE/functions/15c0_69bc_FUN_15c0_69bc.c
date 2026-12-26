
/* ==== FUN_15c0_69bc @ 15c0:69bc ==== 
 * signature: undefined __stdcall16far FUN_15c0_69bc(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:69bc-15c0:69ec
 */

void __stdcall16far FUN_15c0_69bc(undefined4 *param_1,undefined2 param_2)

{
  if ((*(long *)*(undefined4 *)((int)param_1 + 0x1e) != 0) &&
     ((*(byte *)((int)*(undefined4 *)((int)param_1 + 0x1e) + 9) & 0x80) != 0)) {
    FUN_15c0_673c(param_1,param_2);
  }
  return;
}


