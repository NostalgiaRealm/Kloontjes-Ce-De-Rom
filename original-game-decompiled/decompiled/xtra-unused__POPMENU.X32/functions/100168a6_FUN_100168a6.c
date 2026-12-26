
/* ==== FUN_100168a6 @ 100168a6 ==== 
 * signature: int __cdecl FUN_100168a6(int param_1, int param_2)
 * body: 100168a6-10016914
 */

int __cdecl FUN_100168a6(int param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  undefined4 local_10;
  undefined4 local_8;
  
  local_8 = 0;
  uVar2 = FUN_10002ca0(param_1);
  for (local_10 = 0; local_10 < uVar2; local_10 = local_10 + (int)sVar1) {
    if (*(char *)(local_10 + param_1) == param_2) {
      local_8 = local_8 + 1;
    }
    sVar1 = FUN_10009d60();
  }
  return local_8;
}


