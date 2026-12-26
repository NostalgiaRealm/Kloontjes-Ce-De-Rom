
/* ==== FUN_1002d8a0 @ 1002d8a0 ==== 
 * signature: undefined4 __cdecl FUN_1002d8a0(short param_1, LPSTR param_2, uint param_3, int * param_4, HINSTANCE param_5)
 * body: 1002d8a0-1002d916;1002d91c-1002d94d
 */

undefined4 __cdecl
FUN_1002d8a0(short param_1,LPSTR param_2,uint param_3,int *param_4,HINSTANCE param_5)

{
  undefined4 uVar1;
  int local_c;
  HINSTANCE local_8;
  
  local_c = 0;
  local_8 = (HINSTANCE)0x0;
  if (param_4 == (int *)0x0) {
    local_8 = param_5;
  }
  else {
    local_8 = (HINSTANCE)(**(code **)(*param_4 + 0x14))(param_4,DAT_100403ec,&local_c);
  }
  uVar1 = FUN_1002d9bf((int)param_1,param_2,param_3,local_8);
  if (local_c != 0) {
    (**(code **)(*param_4 + 0x18))(param_4,DAT_100403ec,local_c);
  }
  return uVar1;
}


