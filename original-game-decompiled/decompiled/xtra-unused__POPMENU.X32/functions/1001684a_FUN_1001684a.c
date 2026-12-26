
/* ==== FUN_1001684a @ 1001684a ==== 
 * signature: int __cdecl FUN_1001684a(int param_1)
 * body: 1001684a-100168a5
 */

int __cdecl FUN_1001684a(int param_1)

{
  short sVar1;
  uint uVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = FUN_10002ca0(param_1);
  local_8 = 0;
  for (local_c = 0; local_c < uVar2; local_c = local_c + (int)sVar1) {
    sVar1 = FUN_10009d60();
    local_8 = local_8 + 1;
  }
  return local_8;
}


