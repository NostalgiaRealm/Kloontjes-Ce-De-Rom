
/* ==== FUN_10016b63 @ 10016b63 ==== 
 * signature: undefined4 __cdecl FUN_10016b63(int param_1, int param_2)
 * body: 10016b63-10016ba8;10016bae-10016c07
 */

undefined4 __cdecl FUN_10016b63(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 local_14;
  uint local_10;
  
  local_14 = 1;
  uVar1 = FUN_10002ca0(param_1);
  uVar2 = FUN_10002ca0(param_2);
  if (uVar2 == uVar1) {
    for (local_10 = 0; local_10 < uVar1; local_10 = local_10 + 1) {
      if (*(char *)(local_10 + param_2) != *(char *)(local_10 + param_1)) {
        return 0;
      }
    }
  }
  else {
    local_14 = 0;
  }
  return local_14;
}


