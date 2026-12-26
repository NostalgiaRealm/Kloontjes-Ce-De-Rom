
/* ==== DllGetClassForm @ 1000108c ==== 
 * signature: uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 1000108c-10001090
 * thunk to: FUN_100038d0
 */

uint DllGetClassForm(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  char cStack_4;
  
                    /* 0x108c  2  DllGetClassForm */
  uStack_10 = param_2;
  uStack_c = param_3;
  uStack_8 = param_4;
  cStack_4 = '\0';
  FUN_10003720(param_1,thunk_FUN_10003890,(undefined *)0x0,&uStack_10);
  return -(uint)(cStack_4 == '\0') & 0x80040005;
}


