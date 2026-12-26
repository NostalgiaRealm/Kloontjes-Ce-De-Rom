
/* ==== FUN_15c8_3612 @ 15c8:3612 ==== 
 * signature: ulong __stdcall16far FUN_15c8_3612(undefined4 * param_1, undefined2 param_2)
 * body: 15c8:3612-15c8:36be
 */

/* WARNING: Removing unreachable block (ram,0x15c83677) */

ulong __stdcall16far FUN_15c8_3612(undefined4 *param_1,undefined2 param_2)

{
  long *plVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 uVar5;
  ulong uVar6;
  long local_a;
  
  FUN_13e0_0d8e(param_1,param_2);
  uVar3 = *param_1;
  FUN_13a0_0454(1,'\x01',param_1[1]);
  uVar5 = (undefined2)((ulong)uVar3 >> 0x10);
  iVar4 = (int)uVar3;
  FUN_13f8_005e((ulong *)*(undefined4 *)(iVar4 + 0x10));
  *(undefined1 *)(iVar4 + 0xe) = 7;
  plVar1 = (long *)*(undefined2 *)((int)param_1 + 10);
  iVar2 = *(int *)(param_1 + 3);
  local_a = FUN_1018_03ac((long *)CONCAT22(iVar2,plVar1));
  if (0x1e < local_a) {
    local_a = 0x1e;
  }
  FUN_1120_0a98(local_a,(undefined2 *)CONCAT22(uVar5,(undefined2 *)(iVar4 + 0x18)),
                (undefined2 *)*plVar1);
  FUN_1080_0d48(plVar1,iVar2);
  uVar6 = FUN_10d8_0382(0,'\x01',param_1[1]);
  return uVar6;
}


