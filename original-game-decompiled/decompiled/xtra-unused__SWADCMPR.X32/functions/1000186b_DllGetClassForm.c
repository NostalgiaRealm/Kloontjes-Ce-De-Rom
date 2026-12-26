
/* ==== DllGetClassForm @ 1000186b ==== 
 * signature: uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 1000186b-100018ab
 */

uint DllGetClassForm(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  char local_8;
  
                    /* 0x186b  2  DllGetClassForm */
  local_14 = param_2;
  local_10 = param_3;
  local_c = param_4;
  local_8 = '\0';
  FUN_100018ac(param_1,FUN_10001840,(undefined *)0x0,&local_14);
  return -(uint)(local_8 == '\0') & 0x80040005;
}


