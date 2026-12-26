
/* ==== FUN_10007250 @ 10007250 ==== 
 * signature: int __cdecl FUN_10007250(uint param_1)
 * body: 10007250-10007259
 */

int __cdecl FUN_10007250(uint param_1)

{
  return (param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f);
}


