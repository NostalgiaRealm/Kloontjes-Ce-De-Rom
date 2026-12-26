
/* ==== FUN_004e47fb @ 004e47fb ==== 
 * signature: int __stdcall FUN_004e47fb(int param_1)
 * body: 004e47fb-004e4820
 */

int FUN_004e47fb(int param_1)

{
  int iVar1;
  
  if ((param_1 < 1) || (0x7e < param_1)) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_1 - (&DAT_00535a78)[*(int *)(&DAT_00535acc + param_1 * 4) * 3]) + 1;
  }
  return iVar1;
}


