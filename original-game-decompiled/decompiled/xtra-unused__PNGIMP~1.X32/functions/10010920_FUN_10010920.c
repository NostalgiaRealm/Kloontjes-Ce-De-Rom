
/* ==== FUN_10010920 @ 10010920 ==== 
 * signature: int __cdecl FUN_10010920(byte * param_1)
 * body: 10010920-10010975
 */

int __cdecl FUN_10010920(byte *param_1)

{
  return (uint)param_1[2] * 0x100 + (uint)param_1[1] * 0x10000 + (uint)param_1[3] +
         (uint)*param_1 * 0x1000000;
}


