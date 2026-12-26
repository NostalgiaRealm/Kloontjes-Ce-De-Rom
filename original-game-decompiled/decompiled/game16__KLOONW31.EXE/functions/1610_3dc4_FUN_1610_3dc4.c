
/* ==== FUN_1610_3dc4 @ 1610:3dc4 ==== 
 * signature: undefined1 __stdcall16far FUN_1610_3dc4(int param_1, int param_2, undefined2 param_3)
 * body: 1610:3dc4-1610:3e03
 */

undefined1 __stdcall16far FUN_1610_3dc4(int param_1,int param_2,undefined2 param_3)

{
  char cVar1;
  undefined1 local_3;
  
  if (*(int *)(param_2 + 0x5f14) == param_1) {
    local_3 = 1;
  }
  else {
    *(int *)(param_2 + 0x5f14) = param_1;
    cVar1 = FUN_14c8_0442(param_2,param_3);
    if (cVar1 == '\0') {
      *(undefined2 *)(param_2 + 0x5f14) = 0;
      local_3 = 0;
    }
  }
  return local_3;
}


