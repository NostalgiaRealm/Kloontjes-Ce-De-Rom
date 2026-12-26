
/* ==== FUN_0048a008 @ 0048a008 ==== 
 * signature: undefined __stdcall FUN_0048a008(undefined4 * param_1, short param_2, int param_3, int param_4)
 * body: 0048a008-0048a04c
 */

void FUN_0048a008(undefined4 *param_1,short param_2,int param_3,int param_4)

{
  byte local_10c [263];
  char local_5;
  
  FUN_004821a8(param_1,local_10c);
  local_5 = '\x01' - (param_3 == 0);
  FUN_004644fa(local_10c,param_2,&local_5,'\x01' - (param_4 == 0));
  return;
}


