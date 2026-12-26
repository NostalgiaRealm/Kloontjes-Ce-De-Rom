
/* ==== FUN_1001f020 @ 1001f020 ==== 
 * signature: undefined4 __cdecl FUN_1001f020(int param_1, int param_2)
 * body: 1001f020-1001f0bc
 */

undefined4 __cdecl FUN_1001f020(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_c;
  short local_8;
  
  uVar1 = FUN_10009d80();
  uVar2 = FUN_10009d80();
  if ((short)uVar2 == (short)uVar1) {
    local_c = 1;
    for (local_8 = 0; local_8 < (short)uVar1; local_8 = local_8 + 1) {
      if (*(char *)(local_8 + param_2) != *(char *)(local_8 + param_1)) {
        return 0;
      }
    }
  }
  else {
    local_c = 0;
  }
  return local_c;
}


