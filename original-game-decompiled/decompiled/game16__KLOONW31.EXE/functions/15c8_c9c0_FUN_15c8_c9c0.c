
/* ==== FUN_15c8_c9c0 @ 15c8:c9c0 ==== 
 * signature: uint __stdcall16far FUN_15c8_c9c0(long param_1, long param_2, int param_3, undefined2 param_4)
 * body: 15c8:c9c0-15c8:c9ee;15c8:c9f0-15c8:ca82;15c8:ca84-15c8:caa2;15c8:caa4-15c8:cabe;15c8:cac0-15c8:cc04;15c8:cc06-15c8:cc60
 */

uint __stdcall16far FUN_15c8_c9c0(long param_1,long param_2,int param_3,undefined2 param_4)

{
  uint *puVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined2 extraout_DX;
  uint uVar6;
  undefined2 unaff_SS;
  long *local_18;
  long *local_14;
  uint *local_10;
  uint local_c;
  int local_a;
  int iStack_8;
  undefined4 local_6;
  
  local_18 = (long *)0x0;
  local_14 = (long *)0x0;
  local_10 = (uint *)0x0;
  if (*(int *)(param_3 + 0xa6) == 2) {
    local_14 = (long *)*(undefined4 *)(param_3 + 0xa8);
  }
  else {
    uVar4 = FUN_15c8_c1de((long *)CONCAT22(unaff_SS,&local_18),param_1,param_2,param_3,param_4);
    if ((uVar4 != 0) ||
       (uVar4 = FUN_15c8_b668((long *)CONCAT22(unaff_SS,&local_14),(undefined2 *)local_18,
                              CONCAT22(param_4,param_3)), uVar4 != 0)) goto LAB_15c8_cbf8;
    FUN_1058_0774(local_18);
    *(undefined4 *)(param_3 + 0xa8) = local_14;
    *(undefined2 *)(param_3 + 0xa6) = 2;
  }
  local_18 = (long *)0x0;
  FUN_15d0_0248(param_3,param_4);
  uVar3 = extraout_DX;
  iVar2 = FUN_15d0_00b6(2,param_3,param_4);
  local_6 = (byte *)*(ulong *)(iVar2 + 4);
  FUN_15d0_027e(param_3,param_4);
  if (local_6 == (byte *)0x0) {
    uVar4 = 0xd0;
  }
  else if ((*(char *)(param_3 + 0xa4) == '\0') ||
          (uVar3 = FUN_15c8_c5d8(2,CONCAT22(param_4,param_3)), (char)uVar3 != '\0')) {
    local_10 = FUN_1068_05e8(3,(ulong)local_6);
    uVar6 = (uint)((ulong)local_10 >> 0x10) | (uint)(uint *)local_10;
    if (uVar6 == 0) {
      uVar4 = 0xd1;
    }
    else {
      uVar4 = FUN_15c8_c68c((long)local_6,local_10,2,CONCAT22(param_4,param_3));
      if ((uVar4 == 0) &&
         (local_c = FUN_15c8_c7d6(local_6,local_10,CONCAT22(param_4,param_3)), uVar4 = local_c,
         local_c == 0)) {
        puVar5 = (undefined4 *)FUN_15d0_00b6(2,param_3,param_4);
        local_6 = (byte *)CONCAT22(uVar6,(byte *)local_6);
        *puVar5 = 0x6d6d6170;
        puVar5[1] = 0;
        puVar5[2] = 0xffffffff;
        *(undefined2 *)(puVar5 + 3) = 0;
        *(undefined2 *)((int)puVar5 + 0xe) = 0;
        puVar5[4] = *(undefined4 *)(param_3 + 0x12);
        puVar1 = (uint *)*(undefined4 *)(param_3 + 0x9c);
        uVar4 = *puVar1;
        iVar2 = ((uint *)puVar1)[1] + (-(uint)(0xffeb < uVar4) & 0xd4);
        _local_a = CONCAT22(iVar2,uVar4 + 0x14);
        *(undefined4 *)(uVar4 + 0x1a) = 0;
        *(undefined2 *)(uVar4 + 0x18) = 0;
        puVar5 = (undefined4 *)FUN_15d0_00b6(1,param_3,param_4);
        local_6 = (byte *)CONCAT22(iVar2,(byte *)local_6);
        *puVar5 = 0x696d6170;
        puVar5[1] = 0;
        puVar5[2] = 0xffffffff;
        *(undefined2 *)(puVar5 + 3) = 0;
        *(undefined2 *)((int)puVar5 + 0xe) = 0;
        puVar5[4] = local_14;
        puVar1 = (uint *)*(undefined4 *)(param_3 + 0x9c);
        uVar4 = *puVar1;
        iVar2 = ((uint *)puVar1)[1] + (-(uint)(0xfff5 < uVar4) & 0xd4);
        _local_a = CONCAT22(iVar2,uVar4 + 10);
        *(undefined4 *)(uVar4 + 0x10) = 0;
        *(undefined2 *)(uVar4 + 0xe) = 0;
        local_14 = (long *)0x0;
        uVar4 = local_c;
        if ((*(int *)(param_3 + 0x22) < 1) &&
           ((*(int *)(param_3 + 0x22) < 0 || (*(int *)(param_3 + 0x20) == 0)))) {
          uVar4 = 0xcf;
        }
      }
    }
  }
  else {
    uVar4 = 0x1f6;
  }
LAB_15c8_cbf8:
  if (uVar4 != 0x1f6) {
    if (local_10 != (uint *)0x0) {
      FUN_1058_0774((long *)local_10);
    }
    if (local_18 != (long *)0x0) {
      FUN_1058_0774(local_18);
    }
    if (local_14 != (long *)0x0) {
      FUN_1058_0774(local_14);
    }
  }
  if (uVar4 == 0) {
    *(undefined2 *)(param_3 + 0xa6) = 5;
    *(undefined4 *)(param_3 + 0xa8) = 0;
  }
  return uVar4;
}


