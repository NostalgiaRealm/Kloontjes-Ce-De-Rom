
/* ==== FUN_00511840 @ 00511840 ==== 
 * signature: int __cdecl FUN_00511840(uint param_1)
 * body: 00511840-00511849
 */

int __cdecl FUN_00511840(uint param_1)

{
  return (param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f);
}


