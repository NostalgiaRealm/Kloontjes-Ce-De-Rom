
/* ==== FUN_15c8_7020 @ 15c8:7020 ==== 
 * signature: long __stdcall16far FUN_15c8_7020(int * param_1, undefined2 param_2, long param_3)
 * body: 15c8:7020-15c8:70b2;15c8:70b4-15c8:70da;15c8:70dc-15c8:70ea;15c8:70ec-15c8:7108;15c8:710a-15c8:7136;15c8:7138-15c8:714e;15c8:7150-15c8:7180;15c8:7182-15c8:71a0
 */

long __stdcall16far FUN_15c8_7020(int *param_1,undefined2 param_2,long param_3)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_SS;
  long lVar4;
  uint local_12 [2];
  long local_e;
  uint local_8;
  long *local_6;
  
  local_8 = 0;
  plVar1 = (long *)param_1[2];
  iVar2 = param_1[3];
  local_6 = &param_3;
  iVar3 = *param_1;
  if (param_1[1] != 0) {
    return -0x7ffbf82b;
  }
  if (iVar3 == 0x71) {
    if (*(long *)(param_1 + 4) != 0) {
      lVar4 = FUN_14e0_0106((long *)CONCAT22(unaff_SS,&local_e),(long *)CONCAT22(iVar2,plVar1));
      local_8 = (uint)((ulong)lVar4 >> 0x10);
      if (lVar4 == 0) {
        FUN_1520_0572(local_e,&param_3,unaff_SS);
        return (ulong)local_8 << 0x10;
      }
      return lVar4;
    }
    local_e = FUN_10a8_18a0((long *)CONCAT22(unaff_SS,&param_3));
    if ((int)((ulong)local_e >> 0x10) != 0 || (int)local_e != 0) {
      FUN_14e0_03cc((undefined2 *)plVar1,iVar2,local_e);
      return (ulong)local_8 << 0x10;
    }
    lVar4 = FUN_14e0_0000((undefined4 *)0x0,0x7d7,0x8004);
    return lVar4;
  }
  if (iVar3 == 0x9d) {
    if (*(long *)(param_1 + 4) == 0) {
      lVar4 = FUN_15c8_6f88((long *)CONCAT22(unaff_SS,&local_e),param_3);
      local_8 = (uint)((ulong)lVar4 >> 0x10);
      if (lVar4 != 0) {
        return lVar4;
      }
      if (local_e != 0) {
        FUN_14e0_0902(plVar1,iVar2,local_e);
        return (ulong)local_8 << 0x10;
      }
      return 0;
    }
LAB_15c8_70f7:
    lVar4 = FUN_14e0_0020(*(undefined4 *)param_1,0x7d6,0x8004);
  }
  else {
    if (iVar3 == 0x269) {
      if (*(long *)(param_1 + 4) != 0) goto LAB_15c8_70f7;
      iVar3 = FUN_15c8_7206(param_3);
      lVar4 = (long)iVar3;
    }
    else {
      if (iVar3 != 0x26a) {
        return -0x7ffbf82b;
      }
      if (*(long *)(param_1 + 4) != 0) {
        lVar4 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,local_12),plVar1,iVar2);
        local_8 = (uint)((ulong)lVar4 >> 0x10);
        if (lVar4 == 0) {
          FUN_15c8_71cc(local_12[0],local_12[1],param_3);
          return (ulong)local_8 << 0x10;
        }
        return lVar4;
      }
      lVar4 = FUN_15c8_71a2(param_3);
    }
    FUN_11f8_0984(plVar1,iVar2,lVar4);
    lVar4 = (ulong)local_8 << 0x10;
  }
  return lVar4;
}


