
/* ==== FUN_0047e69c @ 0047e69c ==== 
 * signature: undefined __stdcall FUN_0047e69c(short param_1, short param_2, char param_3, uint * param_4, char param_5)
 * body: 0047e69c-0047e715
 */

void FUN_0047e69c(short param_1,short param_2,char param_3,uint *param_4,char param_5)

{
  int local_14;
  uint *local_10;
  int local_c;
  uint *local_8;
  
  if (param_5 == '\0') {
    local_c = DAT_0053497e;
    local_8 = DAT_00534982;
    FUN_00481620();
  }
  else {
    local_c = 4;
    local_8 = (uint *)0x0;
  }
  local_14 = DAT_0053497e;
  local_10 = DAT_00534982;
  FUN_00481620();
  FUN_0048df28(&local_c,&local_14,param_1,param_2,param_3,param_4);
  FUN_004825f0(local_14,local_10);
  FUN_004825f0(local_c,local_8);
  return;
}


