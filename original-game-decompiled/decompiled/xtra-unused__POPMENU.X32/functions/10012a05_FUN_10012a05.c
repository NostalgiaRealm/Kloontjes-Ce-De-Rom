
/* ==== FUN_10012a05 @ 10012a05 ==== 
 * signature: int __stdcall FUN_10012a05(int param_1, int param_2, uint param_3, int * param_4, undefined4 * param_5)
 * body: 10012a05-10012aa4;10012aaf-10012b32;10012b38-10012bc8
 */

/* WARNING: Type propagation algorithm not settling */

int FUN_10012a05(int param_1,int param_2,uint param_3,int *param_4,undefined4 *param_5)

{
  int local_28;
  uint local_24;
  undefined2 local_20 [2];
  undefined4 local_1c;
  undefined2 local_18;
  int local_14;
  int local_10;
  SIZE_T local_c;
  int local_8;
  
  local_14 = 1;
  local_8 = 0;
  *param_5 = 0;
  if (param_1 == 1) {
    local_20[0] = 4;
  }
  else if (param_1 == 3) {
    FUN_10002ca0(param_2);
    local_20[0] = 1;
  }
  else {
    if (param_1 != 0xb) {
      FUN_10006d90();
      *param_5 = 0x80040053;
      return local_10;
    }
    local_20[0] = 4;
    local_1c = 4;
    local_18 = 4;
    local_14 = 2;
  }
  local_c = 0;
  for (local_28 = 0; local_28 < local_14; local_28 = local_28 + 1) {
    local_c = local_c + *(uint *)((int)local_20 + (local_28 * 2 + -1) * 4);
  }
  if (param_3 < *param_4 + local_c) {
    FUN_10006d90();
    *param_5 = 0xffffe0af;
  }
  else {
    local_10 = FUN_100138ae(param_1,local_c);
    for (local_28 = 0; local_28 < local_14; local_28 = local_28 + 1) {
      *(undefined2 *)((int)local_20 + local_28 * 2 * 4) = 1;
      FUN_10016580((uint)(ushort)*(uint *)((int)local_20 + local_28 * 2 * 4),
                   (uint *)(local_8 + local_10),local_8 + param_2,
                   *(uint *)((int)local_20 + (local_28 * 2 + -1) * 4));
      local_8 = local_8 + *(uint *)((int)local_20 + (local_28 * 2 + -1) * 4);
    }
    *param_4 = *param_4 + local_c;
  }
  return local_10;
}


