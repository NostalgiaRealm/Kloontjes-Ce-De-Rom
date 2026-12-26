
/* ==== FUN_15d0_0128 @ 15d0:0128 ==== 
 * signature: uint __stdcall16far FUN_15d0_0128(int * param_1, undefined2 * param_2, undefined2 * param_3, int param_4, undefined4 param_5, undefined4 param_6)
 * body: 15d0:0128-15d0:01be;15d0:01c0-15d0:01c4;15d0:01c6-15d0:0234
 */

uint __stdcall16far
FUN_15d0_0128(int *param_1,undefined2 *param_2,undefined2 *param_3,int param_4,undefined4 param_5,
             undefined4 param_6)

{
  undefined2 uVar1;
  long lVar2;
  long local_12;
  undefined4 local_e;
  undefined4 local_a;
  uint local_6;
  int local_4;
  
  local_4 = 0;
  if (param_1 != (int *)0x0) {
    param_1[0] = 0;
    param_1[1] = 0;
  }
  uVar1 = FUN_1608_729c(0,0,param_6);
  if (((((char)uVar1 != '\0') || (local_6 = FUN_11c0_0164(param_6), local_6 == 0)) &&
      (local_6 = FUN_1078_0530((int)param_5,(int)((ulong)param_5 >> 0x10),param_6), local_6 == 0))
     && (local_6 = FUN_1078_04ea(), local_6 == 0)) {
    if (local_12 != 0x52494658) {
      lVar2 = FUN_1148_1bb8(local_12);
      if (lVar2 != 0x52494658) {
        return 0xc9;
      }
      local_4 = 1;
    }
    if (param_4 != 0 || param_3 != (undefined2 *)0x0) {
      if (local_4 != 0) {
        local_e = FUN_1148_1bb8(local_e);
      }
      *param_3 = (int)local_e;
      param_3[1] = (int)((ulong)local_e >> 0x10);
    }
    if (param_2 != (undefined2 *)0x0) {
      if (local_4 != 0) {
        local_a = FUN_1148_1bb8(local_a);
      }
      *param_2 = (int)local_a;
      ((undefined2 *)param_2)[1] = (int)((ulong)local_a >> 0x10);
    }
    if (param_1 != (int *)0x0) {
      *param_1 = local_4;
      ((int *)param_1)[1] = 0;
    }
  }
  return local_6;
}


