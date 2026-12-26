
/* ==== FUN_10016450 @ 10016450 ==== 
 * signature: undefined __cdecl FUN_10016450(byte * param_1)
 * body: 10016450-100164a9
 */

void __cdecl FUN_10016450(byte *param_1)

{
  byte bVar1;
  uint local_c;
  
  bVar1 = *param_1;
  for (local_c = 0; local_c < bVar1; local_c = local_c + 1) {
    param_1[local_c] = param_1[local_c + 1];
  }
  param_1[bVar1] = 0;
  return;
}


