
/* ==== FUN_004fbcef @ 004fbcef ==== 
 * signature: int __stdcall FUN_004fbcef(int * param_1)
 * body: 004fbcef-004fbd00
 */

int FUN_004fbcef(int *param_1)

{
  return *(int *)(*param_1 + 8) - (int)*(short *)(*param_1 + 0x10);
}


