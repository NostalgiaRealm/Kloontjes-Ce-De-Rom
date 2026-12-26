
/* ==== FUN_100098cb @ 100098cb ==== 
 * signature: undefined __fastcall FUN_100098cb(int * param_1)
 * body: 100098cb-10009a03
 */

void __fastcall FUN_100098cb(int *param_1)

{
  uint uVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  local_8 = FUN_1002675f((uint *)(param_1 + 2));
  uVar1 = FUN_1002675f((uint *)(param_1 + 2));
  if (uVar1 != local_8) {
    local_c = FUN_100267d3(&local_8);
    (**(code **)(*param_1 + 0x14))(&local_c);
  }
  FUN_10006d90();
  local_10 = 3;
  (**(code **)(*(int *)param_1[1] + 0x48))(param_1[0x45],&local_10);
  FUN_10006d90();
  local_14 = 2;
  (**(code **)(*(int *)param_1[1] + 0x48))(param_1[0x47],&local_14);
  FUN_10006d90();
  local_18 = 1;
  (**(code **)(*(int *)param_1[1] + 0x48))(param_1[0x4b],&local_18);
  return;
}


