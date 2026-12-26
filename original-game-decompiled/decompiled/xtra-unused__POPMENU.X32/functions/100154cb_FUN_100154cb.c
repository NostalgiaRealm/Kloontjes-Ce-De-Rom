
/* ==== FUN_100154cb @ 100154cb ==== 
 * signature: undefined4 __cdecl FUN_100154cb(undefined4 * param_1, int * param_2, int param_3)
 * body: 100154cb-10015527;1001552d-10015589
 */

undefined4 __cdecl FUN_100154cb(undefined4 *param_1,int *param_2,int param_3)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  LPVOID local_8;
  
  local_18 = 0;
  local_8 = (LPVOID)0x0;
  local_c = 0;
  local_14 = *(undefined4 *)(*(int *)(param_3 + 0x18) + 8);
  local_10 = *(undefined4 *)(*(int *)(param_3 + 0x18) + 0xc);
  local_8 = (LPVOID)FUN_1001348a(param_1,&local_14,3);
  if (local_8 == (LPVOID)0x0) {
    local_18 = 0xffffe0ba;
  }
  else {
    local_c = (**(code **)(*param_2 + 4))(local_8);
  }
  FUN_10013db4(param_1,param_3 + 0xc,local_c);
  if (local_8 != (LPVOID)0x0) {
    FUN_1002dc20(local_8);
  }
  return local_18;
}


