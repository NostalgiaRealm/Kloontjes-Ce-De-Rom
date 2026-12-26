
/* ==== FUN_10020d20 @ 10020d20 ==== 
 * signature: int __cdecl FUN_10020d20(uint param_1)
 * body: 10020d20-10020d29
 */

int __cdecl FUN_10020d20(uint param_1)

{
  return (param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f);
}


