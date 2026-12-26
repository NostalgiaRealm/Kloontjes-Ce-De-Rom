
/* ==== FUN_1000219e @ 1000219e ==== 
 * signature: undefined4 __stdcall FUN_1000219e(int * param_1, byte param_2)
 * body: 1000219e-100021d3
 */

undefined4 FUN_1000219e(int *param_1,byte param_2)

{
  undefined4 local_8;
  
  local_8 = 0;
  FUN_100021de();
  FUN_100024e7();
  if ((param_2 & 1) != 0) {
    (**(code **)(*param_1 + 0x54))(param_1,&local_8);
  }
  return 0;
}


