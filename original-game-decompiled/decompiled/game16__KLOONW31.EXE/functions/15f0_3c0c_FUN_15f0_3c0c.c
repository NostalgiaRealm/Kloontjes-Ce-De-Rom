
/* ==== FUN_15f0_3c0c @ 15f0:3c0c ==== 
 * signature: int __stdcall16far FUN_15f0_3c0c(undefined4 * param_1)
 * body: 15f0:3c0c-15f0:3c4c;15f0:3c4e-15f0:3c54
 */

int __stdcall16far FUN_15f0_3c0c(undefined4 *param_1)

{
  *(undefined4 *)0xbda2 = 0;
  (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  if ((undefined4 *)*(long *)0xbda2 == param_1) {
    return (int)CONCAT31((int3)((ulong)param_1 >> 8),1);
  }
  return (int)((ulong)param_1 >> 8) << 8;
}


