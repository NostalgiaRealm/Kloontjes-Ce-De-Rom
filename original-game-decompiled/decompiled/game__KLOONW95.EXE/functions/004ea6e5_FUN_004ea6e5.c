
/* ==== FUN_004ea6e5 @ 004ea6e5 ==== 
 * signature: undefined __stdcall FUN_004ea6e5(short param_1, short param_2)
 * body: 004ea6e5-004ea710
 */

void FUN_004ea6e5(short param_1,short param_2)

{
  short *psVar1;
  
  psVar1 = (short *)(param_1 * 6 + -6 + *DAT_0052e5ea);
  *psVar1 = param_2;
  *(undefined1 *)(psVar1 + 1) = 0;
  FUN_004ead0b(param_1,param_2);
  return;
}


