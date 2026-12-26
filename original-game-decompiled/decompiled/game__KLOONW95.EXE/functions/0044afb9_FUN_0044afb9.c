
/* ==== FUN_0044afb9 @ 0044afb9 ==== 
 * signature: undefined4 __stdcall FUN_0044afb9(short param_1, char * param_2, char * param_3)
 * body: 0044afb9-0044b0b4
 */

undefined4 FUN_0044afb9(short param_1,char *param_2,char *param_3)

{
  byte local_52c [264];
  byte local_424 [264];
  byte local_31c [264];
  byte local_214 [264];
  byte local_10c [264];
  
  FUN_00434d7f(0);
  FUN_00503ab3(local_424,0x2a30,1);
  FUN_00503ab3(local_10c,0x2a31,param_1);
  if (param_2 == (char *)0x0) {
    local_31c[1] = 0;
    local_31c[0] = 0;
  }
  else {
    FUN_0044ad41(param_2,(char *)local_31c);
  }
  FUN_00435ca8(local_31c,&DAT_005275dc,local_10c);
  if (param_3 == (char *)0x0) {
    local_214[1] = 0;
    local_214[0] = 0;
  }
  else {
    FUN_0044ad41(param_3,(char *)local_214);
  }
  FUN_00435ca8(local_214,&DAT_005275d8,local_10c);
  FUN_00435ca8(local_10c,&DAT_005275dc,local_424);
  local_52c[1] = 0;
  local_52c[0] = 0;
  FUN_00435f20(local_424,local_52c);
  FUN_0043547f(0x238c,(undefined *)0x0);
  return 0;
}


