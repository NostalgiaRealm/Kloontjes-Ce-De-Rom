
/* ==== FUN_1000fde3 @ 1000fde3 ==== 
 * signature: int __cdecl FUN_1000fde3(short param_1)
 * body: 1000fde3-1000fdfb
 */

int __cdecl FUN_1000fde3(short param_1)

{
  uint uVar1;
  
  uVar1 = (int)param_1 >> 0x1f;
  return ((int)param_1 ^ uVar1) - uVar1;
}


