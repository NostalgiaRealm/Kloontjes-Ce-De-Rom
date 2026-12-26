
/* ==== FUN_1002d7f3 @ 1002d7f3 ==== 
 * signature: undefined4 __cdecl FUN_1002d7f3(LPCSTR param_1, int param_2, uint param_3, int * param_4, HMODULE param_5)
 * body: 1002d7f3-1002d868;1002d86e-1002d89f
 */

undefined4 __cdecl
FUN_1002d7f3(LPCSTR param_1,int param_2,uint param_3,int *param_4,HMODULE param_5)

{
  undefined4 uVar1;
  int local_c;
  HMODULE local_8;
  
  local_c = 0;
  local_8 = (HMODULE)0x0;
  if (param_4 == (int *)0x0) {
    local_8 = param_5;
  }
  else {
    local_8 = (HMODULE)(**(code **)(*param_4 + 0x14))(param_4,DAT_100403ec,&local_c);
  }
  uVar1 = FUN_1002da20(param_1,param_2,param_3,local_8);
  if (local_c != 0) {
    (**(code **)(*param_4 + 0x18))(param_4,DAT_100403ec,local_c);
  }
  return uVar1;
}


