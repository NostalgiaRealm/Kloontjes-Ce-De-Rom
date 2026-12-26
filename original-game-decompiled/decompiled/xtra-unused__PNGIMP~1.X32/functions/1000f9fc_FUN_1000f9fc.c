
/* ==== FUN_1000f9fc @ 1000f9fc ==== 
 * signature: undefined __cdecl FUN_1000f9fc(int param_1, int param_2)
 * body: 1000f9fc-1000fa31
 */

void __cdecl FUN_1000f9fc(int param_1,int param_2)

{
  if (param_2 != 8) {
    FUN_10005519(param_1,s_Only_compression_method_8_is_sup_1002f82c);
  }
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x20;
  *(int *)(param_1 + 0x78) = param_2;
  return;
}


