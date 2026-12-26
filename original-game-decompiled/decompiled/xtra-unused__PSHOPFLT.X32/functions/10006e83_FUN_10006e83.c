
/* ==== FUN_10006e83 @ 10006e83 ==== 
 * signature: undefined2 __cdecl FUN_10006e83(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 10006e83-10006f80
 */

undefined2 __cdecl
FUN_10006e83(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 local_2c;
  undefined2 local_28;
  undefined4 local_26;
  undefined4 local_22;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined2 local_a;
  undefined2 local_8;
  
  local_8 = 0;
  if ((DAT_1001b248 == 0) && (DAT_1001e018 != 0)) {
    local_28 = (undefined2)param_3;
    local_26 = *(undefined4 *)(param_2 + 0x40);
    local_22 = *(undefined4 *)(param_1 + 4);
    local_1e = *(undefined4 *)(param_2 + 0x20);
    local_1a = *(undefined4 *)(param_2 + 0x18);
    local_16 = param_4;
    local_12 = param_5;
    local_e = param_6;
    local_a = 0;
    FUN_100068e1(&local_28,0xb);
    *(undefined4 *)(param_2 + 0x18) = local_1a;
    local_8 = local_a;
  }
  else if ((DAT_1001b248 == 1) && (DAT_1001e020 != 0)) {
    local_2c = *(undefined4 *)(param_2 + 0x18);
    local_8 = (*DAT_1001b278)(*(undefined4 *)(param_2 + 0x40),*(undefined4 *)(param_1 + 4),
                              *(undefined4 *)(param_2 + 0x20),&local_2c,param_3,param_4,param_5,
                              param_6);
    *(undefined4 *)(param_2 + 0x18) = local_2c;
  }
  return local_8;
}


