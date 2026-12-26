
/* ==== FUN_1050_1830 @ 1050:1830 ==== 
 * signature: bool __stdcall16far FUN_1050_1830(byte param_1, ulong param_2)
 * body: 1050:1830-1050:1854
 */

bool __stdcall16far FUN_1050_1830(byte param_1,ulong param_2)

{
  return (1LL << (param_1 & 0x1f) & param_2) != 0;
}


