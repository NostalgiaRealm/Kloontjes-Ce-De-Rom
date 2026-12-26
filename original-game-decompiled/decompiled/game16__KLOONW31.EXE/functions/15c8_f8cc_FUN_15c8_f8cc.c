
/* ==== FUN_15c8_f8cc @ 15c8:f8cc ==== 
 * signature: uint __stdcall16far FUN_15c8_f8cc(long param_1, undefined4 param_2, long param_3, long param_4)
 * body: 15c8:f8cc-15c8:fa10
 */

uint __stdcall16far FUN_15c8_f8cc(long param_1,undefined4 param_2,long param_3,long param_4)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined2 uVar3;
  int unaff_SS;
  undefined2 *puVar4;
  ulong local_1e;
  undefined2 *local_1a;
  ulong local_16;
  int local_12;
  undefined4 local_10;
  uint local_c;
  long local_a;
  undefined2 *local_6;
  undefined2 local_4;
  
  local_1a = (undefined2 *)0x0;
  local_1e = 0;
  local_a = param_4;
  local_10 = param_2;
  FUN_15d0_0248((int)param_4,(int)((ulong)param_4 >> 0x10));
  FUN_15d0_0248((int)local_10,(int)((ulong)local_10 >> 0x10));
  uVar2 = FUN_15d0_05ea(4,param_3,(int)local_a,(int)((ulong)local_a >> 0x10));
  local_c = uVar2;
  if ((uVar2 == 0) &&
     (uVar2 = FUN_15d0_05ea(4,param_1,(int)local_10,(int)((ulong)local_10 >> 0x10)), local_c = uVar2
     , uVar2 == 0)) {
    uVar3 = FUN_15c8_fcfe(-1,param_1,param_2);
    *(undefined2 *)((int)local_10 + 0x80) = uVar3;
    FUN_15d0_1126(param_3,param_4);
    FUN_1398_0086(&local_1e,unaff_SS,(int *)&local_1a,unaff_SS,*(long *)((int)local_a + 0xe));
    puVar4 = (undefined2 *)FUN_1010_03d6(&local_12,unaff_SS,local_1a);
    local_4 = (undefined2)((ulong)puVar4 >> 0x10);
    puVar1 = (undefined2 *)puVar4;
    local_6 = puVar1;
    do {
      local_16 = local_1e;
      uVar2 = FUN_15d0_13a8('\x01',(long *)CONCAT22(unaff_SS,&local_16),
                            (undefined2 *)CONCAT22(local_4,puVar1),local_a);
      if (uVar2 != 0) goto LAB_15c8_f9cd;
      uVar3 = (undefined2)((ulong)param_2 >> 0x10);
      uVar2 = FUN_15c8_fee4(local_16,(undefined2 *)CONCAT22(local_4,puVar1),(int)param_2,uVar3);
      if (uVar2 != 0) goto LAB_15c8_f9cd;
    } while (0 < (long)local_16);
    uVar2 = FUN_15d0_0000((int)param_2,uVar3);
  }
LAB_15c8_f9cd:
  if (local_1a != (undefined2 *)0x0) {
    FUN_1010_0404();
  }
  FUN_1398_00f6(*(undefined4 *)((int)local_a + 0xe));
  FUN_15d0_027e((int)local_a,(int)((ulong)local_a >> 0x10));
  FUN_15d0_027e((int)local_10,(int)((ulong)local_10 >> 0x10));
  *(uint *)((int)local_a + 0x80) = uVar2;
  return uVar2;
}


