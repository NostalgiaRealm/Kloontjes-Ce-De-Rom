
/* ==== FUN_1000b490 @ 1000b490 ==== 
 * signature: undefined __cdecl FUN_1000b490(uint * param_1, int param_2)
 * body: 1000b490-1000b613;1000b619-1000b637;1000b70d-1000b716
 */

void __cdecl FUN_1000b490(uint *param_1,int param_2)

{
  char local_4c [12];
  char local_40 [12];
  uint local_34;
  uint local_30;
  char local_2c [12];
  uint local_20;
  uint local_1c;
  char local_18 [12];
  uint local_c;
  int local_8;
  
  local_34 = *param_1 >> 0x18;
  local_30 = (*param_1 & 0xff0000) >> 0x10;
  local_1c = (uint)*(byte *)((int)param_1 + 1);
  local_20 = *param_1 & 0xff;
  local_c = *param_1 & 0xc0;
  local_8 = local_20 - local_c;
  FUN_10016915(local_34,local_2c);
  FUN_10016915(local_30,local_4c);
  FUN_10016915(local_1c,local_18);
  FUN_10016915(local_8,local_40);
  FUN_100165f4(param_2,(int)local_2c,0);
  FUN_10016674(param_2,0x1003ec2c,0);
  FUN_10016674(param_2,(int)local_4c,0);
  if (0 < (int)local_1c) {
    FUN_10016674(param_2,0x1003ec30,0);
    FUN_10016674(param_2,(int)local_18,0);
  }
  switch(local_c) {
  case 0:
    FUN_10016674(param_2,0x1003ec34,0);
    FUN_10016674(param_2,(int)local_40,0);
    break;
  case 0x40:
    FUN_10016674(param_2,0x1003ec38,0);
    FUN_10016674(param_2,(int)local_40,0);
    break;
  case 0x80:
    FUN_10016674(param_2,0x1003ec3c,0);
    FUN_10016674(param_2,(int)local_40,0);
    break;
  case 0xc0:
  }
  return;
}


