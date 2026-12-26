
/* ==== FUN_14c0_0680 @ 14c0:0680 ==== 
 * signature: undefined __stdcall16far FUN_14c0_0680(byte * param_1, undefined4 * param_2)
 * body: 14c0:0680-14c0:06e8;14c0:06ea-14c0:0705
 */

void __stdcall16far FUN_14c0_0680(byte *param_1,undefined4 *param_2)

{
  uint *puVar1;
  long *plVar2;
  uint uVar3;
  int in_DX;
  byte *pbVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  uint local_12 [2];
  undefined4 local_e;
  undefined4 local_a;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar4 = (byte *)param_1;
  pbVar4[1] = 0;
  *param_1 = 0;
  puVar1 = FUN_14c0_049c(local_12,param_2);
  local_e = *(undefined4 *)puVar1;
  local_a = local_e;
  plVar2 = (long *)FUN_1010_01b6(local_e);
  if (in_DX != 0 || plVar2 != (long *)0x0) {
    FUN_15c0_f3d4(0x106,(long)param_1 << 0x10,CONCAT22(1,uVar5),(long *)CONCAT22(in_DX,plVar2));
  }
  if (*param_1 == 0xff) {
    uVar3 = 0xffff;
    do {
      pbVar4 = pbVar4 + 1;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
    } while (*pbVar4 != 0);
    uVar3 = ~uVar3 - 1;
  }
  else {
    uVar3 = (uint)*param_1;
  }
  if (uVar3 == 0) {
    FUN_1608_437c(param_1,0,(int)local_a,(int)((ulong)local_a >> 0x10));
  }
  return;
}


