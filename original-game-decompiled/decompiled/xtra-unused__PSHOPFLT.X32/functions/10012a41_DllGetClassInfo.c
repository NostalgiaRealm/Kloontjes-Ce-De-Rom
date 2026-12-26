
/* ==== DllGetClassInfo @ 10012a41 ==== 
 * signature: undefined4 __stdcall DllGetClassInfo(int * param_1, int * param_2)
 * body: 10012a41-10012b0e
 */

undefined4 DllGetClassInfo(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_c;
  undefined4 *local_8;
  
                    /* 0x12a41  3  DllGetClassInfo */
  local_c = 0;
  local_8 = (undefined4 *)0x0;
  FUN_100124ca((int *)0x0,FUN_10012932,FUN_100129bb,&local_c);
  iVar1 = (**(code **)(*param_1 + 0xc))(param_1,(local_c * 5 + 5) * 8);
  *param_2 = iVar1;
  if (*param_2 == 0) {
    uVar2 = 0x80040002;
  }
  else {
    local_8 = (undefined4 *)*param_2;
    FUN_100124ca((int *)0x0,FUN_10012932,FUN_100129bb,&local_c);
    *local_8 = 0;
    local_8[1] = 0;
    local_8[2] = 0;
    local_8[3] = 0;
    local_8[5] = 0;
    local_8[6] = 0;
    local_8[7] = 0;
    local_8[8] = 0;
    uVar2 = 0;
  }
  return uVar2;
}


