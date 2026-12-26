
/* ==== FUN_15f0_fc1a @ 15f0:fc1a ==== 
 * signature: int __stdcall16far FUN_15f0_fc1a(ulong * param_1, ulong * param_2)
 * body: 15f0:fc1a-15f0:fd76;15f0:fd78-15f0:fd89
 */

/* WARNING: Removing unreachable block (ram,0x15f0fd3e) */
/* WARNING: Removing unreachable block (ram,0x15f0fd58) */

int __stdcall16far FUN_15f0_fc1a(ulong *param_1,ulong *param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 unaff_SS;
  long lVar5;
  undefined4 local_16;
  undefined4 uStack_12;
  undefined4 local_e;
  undefined4 local_a;
  int local_6;
  int local_4;
  
  local_4 = 0;
  local_a._0_2_ = 1;
  iVar2 = *(int *)0xbcc2;
  if (iVar2 < 1) {
    local_e = 0x10001;
    iVar2 = FUN_10a0_09c0();
    local_a = CONCAT22(local_a._2_2_,iVar2);
    uVar3 = FUN_1520_0062(iVar2);
    local_a = CONCAT22(uVar3,(uint)local_a);
  }
  else {
    piVar1 = (int *)*(undefined4 *)0xbcb2;
    puVar4 = (undefined4 *)(*(int *)0xbcba - (iVar2 * 8 - *piVar1));
    local_16 = *puVar4;
    uStack_12 = puVar4[1];
    local_e = local_e & 0xffff0000;
    local_6 = iVar2;
    FUN_15f8_91c2((uint *)CONCAT22(unaff_SS,&local_e),(undefined *)0xc80,0x11f0,
                  (uint *)CONCAT22(unaff_SS,&local_16));
    if (*(int *)0xbd42 != 0) {
      return *(int *)0xbd42;
    }
    if (local_6 < 2) {
      local_a = local_e;
    }
    else {
      piVar1 = (int *)*(undefined4 *)0xbcb2;
      iVar2 = *(int *)0xbcba - (*(int *)0xbcc2 * 8 - *piVar1);
      local_16 = *(undefined4 *)(iVar2 + 8);
      uStack_12 = *(undefined4 *)(iVar2 + 0xc);
      local_a = (ulong)local_a._2_2_ << 0x10;
      FUN_15f8_91c2((uint *)CONCAT22(unaff_SS,&local_a),(undefined *)0xc80,0x11f0,
                    (uint *)CONCAT22(unaff_SS,&local_16));
    }
  }
  FUN_10a0_0730((int *)&local_e,unaff_SS);
  FUN_10a0_0730((int *)&local_a,unaff_SS);
  if ((-1 < (long)local_e) && (-1 < (long)local_a)) {
    lVar5 = FUN_1520_0062((int)local_e);
    if (local_e._2_2_ <= lVar5) {
      lVar5 = FUN_1520_0062((int)local_a);
      if ((int)local_a._2_2_ <= lVar5) {
        *param_2 = local_e;
        *param_1 = local_a;
        return local_4;
      }
    }
  }
  FUN_14f0_013c();
  return 0x24;
}


