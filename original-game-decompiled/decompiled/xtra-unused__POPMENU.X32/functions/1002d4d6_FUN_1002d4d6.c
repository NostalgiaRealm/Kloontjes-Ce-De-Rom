
/* ==== FUN_1002d4d6 @ 1002d4d6 ==== 
 * signature: undefined4 __cdecl FUN_1002d4d6(LPCSTR param_1, DWORD * param_2, int * param_3, HMODULE param_4)
 * body: 1002d4d6-1002d565
 */

undefined4 __cdecl FUN_1002d4d6(LPCSTR param_1,DWORD *param_2,int *param_3,HMODULE param_4)

{
  undefined4 uVar1;
  int local_c;
  HMODULE local_8;
  
  local_c = 0;
  local_8 = (HMODULE)0x0;
  if (param_3 == (int *)0x0) {
    local_8 = param_4;
  }
  else {
    local_8 = (HMODULE)(**(code **)(*param_3 + 0x14))(param_3,DAT_100403ec,&local_c);
  }
  uVar1 = FUN_1002db26(param_1,param_2,local_8);
  if (local_c != 0) {
    (**(code **)(*param_3 + 0x18))(param_3,DAT_100403ec,local_c);
  }
  return uVar1;
}


