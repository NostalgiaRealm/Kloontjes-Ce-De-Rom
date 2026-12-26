
/* ==== FUN_1000ecdf @ 1000ecdf ==== 
 * signature: undefined __cdecl FUN_1000ecdf(short * param_1, undefined1 * param_2)
 * body: 1000ecdf-1000ed36
 */

void __cdecl FUN_1000ecdf(short *param_1,undefined1 *param_2)

{
  *param_1 = (short)*(undefined4 *)(param_2 + 0x14) + 0x76c;
  *(char *)(param_1 + 1) = (char)*(undefined4 *)(param_2 + 0x10) + '\x01';
  *(undefined1 *)((int)param_1 + 3) = param_2[0xc];
  *(undefined1 *)(param_1 + 2) = param_2[8];
  *(undefined1 *)((int)param_1 + 5) = param_2[4];
  *(undefined1 *)(param_1 + 3) = *param_2;
  return;
}


