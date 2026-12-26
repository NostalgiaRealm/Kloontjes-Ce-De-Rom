
/* ==== DllGetClassForm @ 10015e05 ==== 
 * signature: undefined4 __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10015e05-10015e5f
 */

undefined4 DllGetClassForm(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  char local_8;
  
                    /* 0x15e05  2  DllGetClassForm */
  local_14 = param_2;
  local_10 = param_3;
  local_c = param_4;
  local_8 = '\0';
  FUN_10015e60(param_1,FUN_10015dc7,(undefined *)0x0,&local_14);
  if (local_8 == '\0') {
    uVar1 = 0x80040005;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


