
/* ==== FUN_00435521 @ 00435521 ==== 
 * signature: undefined __stdcall FUN_00435521(short param_1, short param_2, short param_3)
 * body: 00435521-00435590
 */

void FUN_00435521(short param_1,short param_2,short param_3)

{
  byte local_214 [264];
  byte local_10c [264];
  
  FUN_00434d7f(0);
  FUN_00503ab3(local_214,param_1,param_2);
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


