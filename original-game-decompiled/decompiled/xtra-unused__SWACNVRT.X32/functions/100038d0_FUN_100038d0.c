
/* ==== FUN_100038d0 @ 100038d0 ==== 
 * signature: uint __stdcall FUN_100038d0(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 100038d0-10003917
 */

uint FUN_100038d0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  char local_4;
  
  local_10 = param_2;
  local_c = param_3;
  local_8 = param_4;
  local_4 = '\0';
  FUN_10003720(param_1,thunk_FUN_10003890,(undefined *)0x0,&local_10);
  return -(uint)(local_4 == '\0') & 0x80040005;
}


