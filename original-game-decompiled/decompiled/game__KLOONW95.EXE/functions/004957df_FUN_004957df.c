
/* ==== FUN_004957df @ 004957df ==== 
 * signature: undefined __stdcall FUN_004957df(short param_1, short param_2, short param_3, byte * param_4)
 * body: 004957df-00495860
 */

void FUN_004957df(short param_1,short param_2,short param_3,byte *param_4)

{
  byte local_214 [264];
  byte local_10c [264];
  
  FUN_00434dcb();
  FUN_00503ab3(local_214,param_1,param_2);
  FUN_00435ca8(param_4,&DAT_005275dc,local_214);
  if (param_3 == 0) {
    local_10c[1] = 0;
    local_10c[0] = 0;
  }
  else {
    FUN_00503a98((int)param_3,local_10c);
  }
  FUN_00435f20(local_214,local_10c);
  FUN_0043547f(0x238c,(undefined *)0x0);
  return;
}


