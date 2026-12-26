
/* ==== FUN_15f8_f7ca @ 15f8:f7ca ==== 
 * signature: undefined1 __stdcall16far FUN_15f8_f7ca(int param_1, int param_2, int param_3, undefined2 param_4)
 * body: 15f8:f7ca-15f8:f80f
 */

undefined1 __stdcall16far FUN_15f8_f7ca(int param_1,int param_2,int param_3,undefined2 param_4)

{
  undefined2 uVar1;
  ulong uVar2;
  undefined4 uVar3;
  undefined1 local_3;
  
  local_3 = 0;
  if (param_2 != 0 || param_1 != 0) {
    if (*(int *)(param_3 + 6) != 0 || *(int *)(param_3 + 4) != 0) {
      uVar3 = CONCAT22(param_4,param_3);
      uVar2 = FUN_1018_03ac(CONCAT22(param_2,param_1));
      uVar1 = FUN_15f8_f650(uVar2,uVar3);
      if ((char)uVar1 != '\0') {
        local_3 = 1;
      }
    }
  }
  return local_3;
}


