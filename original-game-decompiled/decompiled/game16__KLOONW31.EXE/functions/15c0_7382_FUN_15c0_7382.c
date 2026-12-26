
/* ==== FUN_15c0_7382 @ 15c0:7382 ==== 
 * signature: undefined __stdcall16far FUN_15c0_7382(undefined4 * param_1, int param_2)
 * body: 15c0:7382-15c0:744d
 */

void __stdcall16far FUN_15c0_7382(undefined4 *param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;
  undefined2 unaff_SS;
  long local_42 [11];
  long local_14;
  long local_10;
  long local_c;
  long local_8;
  byte local_3;
  
  local_3 = 0;
  uVar2 = *(uint *)((int)*(undefined4 *)((int)param_1 + 0x1e) + 8);
  if ((uVar2 & 0x1000) == 0) {
    if ((uVar2 & 1) == 0) {
      FUN_15c0_65dc(local_42,unaff_SS,param_1,param_2);
      FUN_1450_30ba((byte *)CONCAT22(unaff_SS,&local_3));
    }
  }
  else {
    local_14 = (long)*(int *)param_1[2];
    local_10 = (long)*(int *)((int)param_1[2] + 2);
    local_c = (long)*(int *)((int)param_1[2] + 4);
    local_8 = (long)*(int *)((int)param_1[2] + 6);
    local_3 = FUN_1450_0fac(param_1,param_2,(uint *)CONCAT22(unaff_SS,&local_14));
    pbVar1 = (byte *)((int)*(undefined4 *)((int)param_1 + 0x1e) + 9);
    *pbVar1 = *pbVar1 & 0xef;
  }
  *(uint *)((int)param_1 + 0x1a) = (uint)local_3;
  *(undefined2 *)(param_1 + 7) = 0;
  return;
}


