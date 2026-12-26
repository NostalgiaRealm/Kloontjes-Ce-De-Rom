
/* ==== DllGetClassForm @ 1002c880 ==== 
 * signature: uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 1002c880-1002c8c7
 */

uint DllGetClassForm(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  char local_4;
  
                    /* 0x2c880  2  DllGetClassForm */
  local_10 = param_2;
  local_c = param_3;
  local_8 = param_4;
  local_4 = '\0';
  FUN_1002c8d0(param_1,FUN_1002c850,(undefined *)0x0,&local_10);
  return -(uint)(local_4 == '\0') & 0x80040005;
}


