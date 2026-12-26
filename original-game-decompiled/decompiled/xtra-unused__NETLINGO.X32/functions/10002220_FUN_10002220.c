
/* ==== FUN_10002220 @ 10002220 ==== 
 * signature: uint __stdcall FUN_10002220(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10002220-10002267
 */

uint FUN_10002220(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  char local_4;
  
  local_10 = param_2;
  local_c = param_3;
  local_8 = param_4;
  local_4 = '\0';
  FUN_10002280(param_1,thunk_FUN_100021e0,(undefined *)0x0,&local_10);
  return -(uint)(local_4 == '\0') & 0x80040005;
}


