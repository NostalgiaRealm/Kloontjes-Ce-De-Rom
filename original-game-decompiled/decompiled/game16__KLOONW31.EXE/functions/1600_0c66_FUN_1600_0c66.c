
/* ==== FUN_1600_0c66 @ 1600:0c66 ==== 
 * signature: int __stdcall16far FUN_1600_0c66(undefined4 * param_1, int param_2)
 * body: 1600:0c66-1600:0cb8;1600:0cba-1600:0cda;1600:0cdc-1600:0d36;1600:0d38-1600:0d80
 */

int __stdcall16far FUN_1600_0c66(undefined4 *param_1,int param_2)

{
  long *plVar1;
  undefined2 unaff_SS;
  long *plVar2;
  byte local_116 [262];
  uint *local_10;
  int local_c [2];
  int local_8;
  ulong local_6;
  
  if (param_2 == 0 && param_1 == (undefined4 *)0x0) {
    return 0;
  }
  local_10 = (uint *)*param_1;
  if (*(int *)((int)param_1 + 6) == 0 && *(int *)(param_1 + 1) == 0) {
    if (*(int *)((int)param_1 + 2) == 0 && (uint *)local_10 == (uint *)0x0) {
      return 0;
    }
    FUN_1120_09ea(&local_10,unaff_SS);
    local_c[0] = FUN_1088_020c();
    if (local_c[0] == 0) {
      FUN_14c0_0a5e(0xffff,'\0',local_10);
      FUN_14c0_0a2a((byte *)CONCAT22(unaff_SS,local_116),(int *)CONCAT22(unaff_SS,local_c));
    }
  }
  else {
    plVar2 = (long *)FUN_14c0_09c8((uint *)CONCAT22(*(int *)((int)param_1 + 2),(uint *)local_10));
    local_8 = (int)((ulong)plVar2 >> 0x10);
    plVar1 = (long *)plVar2;
    if (local_8 == 0 && plVar1 == (long *)0x0) {
      FUN_1150_01d8(0,(ulong *)(ulong *)param_1[1],(int)((ulong)param_1[1] >> 0x10));
      return 0;
    }
    FUN_14c0_0a2a((byte *)CONCAT22(unaff_SS,local_116),(int *)CONCAT22(unaff_SS,local_c));
    local_6 = FUN_1018_03ac((long *)CONCAT22(local_8,plVar1));
    local_c[0] = FUN_1088_020c();
    if (local_c[0] == 0) {
      FUN_1150_01d8(local_6,(ulong *)(ulong *)param_1[1],(int)((ulong)param_1[1] >> 0x10));
      local_c[0] = FUN_1088_020c();
      if (local_c[0] == 0) {
        FUN_1088_050a(local_6,(undefined2 *)*(undefined2 **)param_1[1],
                      (uint)((ulong)*(undefined2 **)param_1[1] >> 0x10),
                      (undefined2 *)(undefined2 *)*plVar1,(uint)((ulong)*plVar1 >> 0x10));
        FUN_1080_0d48(plVar1,local_8);
        return 0;
      }
    }
    FUN_1080_0d48(plVar1,local_8);
  }
  return local_c[0];
}


