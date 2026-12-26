
/* ==== FUN_0047d76d @ 0047d76d ==== 
 * signature: undefined __stdcall FUN_0047d76d(void)
 * body: 0047d76d-0047d7e0
 */

void FUN_0047d76d(void)

{
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  uint *local_10;
  int local_c;
  uint *local_8;
  
  local_c = DAT_0053497e;
  local_1c = 4;
  local_8 = DAT_00534982;
  FUN_00481620();
  local_14 = DAT_0053497e;
  local_10 = DAT_00534982;
  FUN_0048f9bb('\0',&local_14,&local_c,(int)&local_1c);
  FUN_004825f0(local_14,local_10);
  FUN_004825f0(local_c,local_8);
  DAT_0053497e = local_1c;
  DAT_00534982 = (uint *)local_18;
  return;
}


