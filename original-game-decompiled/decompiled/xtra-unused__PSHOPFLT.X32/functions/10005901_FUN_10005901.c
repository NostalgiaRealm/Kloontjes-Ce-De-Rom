
/* ==== FUN_10005901 @ 10005901 ==== 
 * signature: undefined __cdecl FUN_10005901(undefined4 * param_1, int param_2, undefined4 param_3, undefined4 param_4)
 * body: 10005901-100059ac
 */

void __cdecl FUN_10005901(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short local_20 [2];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;
  int local_8;
  
  local_14 = *param_1;
  local_18 = param_1[1];
  local_10 = param_3;
  local_c = param_1;
  local_8 = param_2;
  DAT_1001e014 = &local_18;
  local_1c = *(undefined4 *)(param_2 + 0x18);
  (**(code **)(param_2 + 0x20))(param_4,*(undefined4 *)(param_2 + 0x40),&local_1c,local_20);
  *(undefined4 *)(param_2 + 0x18) = local_1c;
  DAT_1001e014 = (undefined4 *)0x0;
  if (local_20[0] != 0) {
    if (local_20[0] < 1) {
      FUN_10009fc0((int)local_20[0],0);
    }
    else {
      FUN_10009fc0(0x800455f1,0);
    }
  }
  return;
}


