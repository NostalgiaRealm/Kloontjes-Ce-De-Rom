
/* ==== DllGetInterface @ 10016210 ==== 
 * signature: undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 10016210-10016267
 */

undefined4 DllGetInterface(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_c;
  code *local_8;
  
                    /* 0x16210  5  DllGetInterface */
  local_c = param_3;
  local_8 = (code *)0x0;
  FUN_10015e60(param_2,(undefined *)0x0,FUN_100161d2,&local_c);
  if (local_8 == (code *)0x0) {
    uVar1 = 0x80040004;
  }
  else {
    uVar1 = (*local_8)(param_1,param_4);
  }
  return uVar1;
}


