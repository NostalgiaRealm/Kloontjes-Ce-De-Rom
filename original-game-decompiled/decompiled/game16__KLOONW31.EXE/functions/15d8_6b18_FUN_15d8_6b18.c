
/* ==== FUN_15d8_6b18 @ 15d8:6b18 ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_6b18(long * param_1, long param_2, undefined4 param_3, undefined4 * param_4)
 * body: 15d8:6b18-15d8:6b70;15d8:6b72-15d8:6b86;15d8:6b88-15d8:6bb4;15d8:6bb6-15d8:6bea;15d8:6bec-15d8:6c54;15d8:6c56-15d8:6cfc;15d8:6cfe-15d8:6d0e;15d8:6d10-15d8:6d50;15d8:6d52-15d8:6de6;15d8:6de8-15d8:6e28;15d8:6e2a-15d8:6e4e;15d8:6e50-15d8:6e78;15d8:6e7a-15d8:6eb6;15d8:6eb8-15d8:6ec8;15d8:6eca-15d8:6f0a;15d8:6f0c-15d8:6f4a;15d8:6f4c-15d8:6fae
 */

undefined4 __stdcall16far
FUN_15d8_6b18(long *param_1,long param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  ulong *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long lVar4;
  undefined4 uVar5;
  long *plVar6;
  undefined2 uVar8;
  undefined4 uVar7;
  long local_24;
  ulong local_20;
  undefined4 local_1c;
  ulong local_18;
  long local_14;
  ulong local_10;
  uint local_a;
  undefined4 local_8;
  byte local_3;
  
  local_a = 0;
  local_8 = FUN_15d8_5bc2((undefined2 *)(undefined2 *)*param_4,(int)((ulong)*param_4 >> 0x10));
  uVar3 = (undefined2)((ulong)local_8 >> 0x10);
  iVar1 = (int)local_8;
  if (param_3._2_2_ != 0) goto LAB_15d8_6b60;
  plVar6 = (long *)param_1;
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  if ((uint)param_3 == 0x256) {
    if (param_2 != 0) {
      lVar4 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_14),plVar6,uVar8);
      local_a = (uint)((ulong)lVar4 >> 0x10);
      if (lVar4 == 0) {
        lVar4 = FUN_15d8_5fa0((uint)local_14,(int)((ulong)local_14 >> 0x10),local_8);
      }
      goto LAB_15d8_6f99;
    }
    lVar4 = FUN_15d8_60ce((ulong *)CONCAT22(unaff_SS,&local_10),local_8);
    goto LAB_15d8_6bfa;
  }
  if ((uint)param_3 < 599) {
    if ((uint)param_3 == 100) {
      if (param_2 == 0) {
        uVar5 = FUN_15d8_6688((undefined2 *)CONCAT22(unaff_SS,&local_10),iVar1,uVar3);
        local_a = (uint)((ulong)uVar5 >> 0x10);
        uVar7 = FUN_1520_0254();
        FUN_11f8_0984(plVar6,uVar8,uVar7);
        lVar4 = CONCAT22(local_a,(int)uVar5);
        goto LAB_15d8_6f99;
      }
      lVar4 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_10),plVar6,uVar8);
      local_a = (uint)((ulong)lVar4 >> 0x10);
      if (lVar4 != 0) goto LAB_15d8_6f99;
      puVar2 = FUN_1520_0216(&local_1c,local_10);
      local_20 = *puVar2;
      puVar2 = &local_18;
      local_18 = local_20;
LAB_15d8_6c98:
      lVar4 = FUN_15d8_6708((ulong *)CONCAT22(unaff_SS,puVar2),(int)local_8,
                            (uint *)((ulong)local_8 >> 0x10));
      goto LAB_15d8_6f99;
    }
    if ((uint)param_3 < 0x65) {
      if ((uint)param_3 == 0x58) {
        if (param_2 != 0) {
          lVar4 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_14),plVar6,uVar8);
          local_a = (uint)((ulong)lVar4 >> 0x10);
          if (lVar4 == 0) {
            lVar4 = FUN_15d8_5c20((uint)local_14,(int)((ulong)local_14 >> 0x10),local_8);
          }
          goto LAB_15d8_6f99;
        }
        lVar4 = FUN_15d8_5cfa((long *)CONCAT22(unaff_SS,&local_10),iVar1,uVar3);
LAB_15d8_6bfa:
        local_a = (uint)((ulong)lVar4 >> 0x10);
        if (lVar4 != 0) goto LAB_15d8_6f99;
        goto LAB_15d8_6c09;
      }
      if ((uint)param_3 != 99) goto LAB_15d8_6b60;
      if (param_2 != 0) {
        lVar4 = FUN_14e0_0328((ulong *)CONCAT22(unaff_SS,&local_10),plVar6,uVar8);
        local_a = (uint)((ulong)lVar4 >> 0x10);
        if (lVar4 == 0) {
          lVar4 = FUN_15d8_697c((ulong *)CONCAT22(unaff_SS,&local_10),(int)local_8,
                                (uint *)((ulong)local_8 >> 0x10));
        }
        goto LAB_15d8_6f99;
      }
      lVar4 = FUN_15d8_6936((ulong *)CONCAT22(unaff_SS,&local_10),iVar1,uVar3);
    }
    else {
      if ((uint)param_3 != 0xdc) {
        if ((uint)param_3 != 0x254) {
          if ((uint)param_3 == 0x255) {
            if (param_2 != 0) {
              lVar4 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_14),plVar6,uVar8);
              local_a = (uint)((ulong)lVar4 >> 0x10);
              if (lVar4 == 0) {
                lVar4 = FUN_15d8_5e94(local_14,local_8);
              }
              goto LAB_15d8_6f99;
            }
            lVar4 = FUN_15d8_5f52((byte *)CONCAT22(unaff_SS,&local_3),iVar1,uVar3);
            goto LAB_15d8_6d90;
          }
          goto LAB_15d8_6b60;
        }
        if (param_2 != 0) {
          lVar4 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_14),plVar6,uVar8);
          local_a = (uint)((ulong)lVar4 >> 0x10);
          if (lVar4 == 0) {
            lVar4 = FUN_15d8_5d5a((uint)local_14,(int)((ulong)local_14 >> 0x10),local_8);
          }
          goto LAB_15d8_6f99;
        }
        lVar4 = FUN_15d8_5e34((long *)CONCAT22(unaff_SS,&local_10),iVar1,uVar3);
        goto LAB_15d8_6bfa;
      }
      if (param_2 != 0) {
        lVar4 = FUN_14e0_0328((ulong *)CONCAT22(unaff_SS,&local_10),plVar6,uVar8);
        local_a = (uint)((ulong)lVar4 >> 0x10);
        if (lVar4 == 0) {
          lVar4 = FUN_15d8_6a78((ulong *)CONCAT22(unaff_SS,&local_10),(int)local_8,
                                (uint *)((ulong)local_8 >> 0x10));
        }
        goto LAB_15d8_6f99;
      }
      lVar4 = FUN_15d8_6a1e((undefined2 *)CONCAT22(unaff_SS,&local_10),local_8);
    }
LAB_15d8_6f82:
    local_a = (uint)((ulong)lVar4 >> 0x10);
    if (lVar4 == 0) {
      FUN_14e0_04a4(param_1,(int *)CONCAT22(unaff_SS,&local_10));
      lVar4 = (ulong)local_a << 0x10;
    }
  }
  else {
    if ((uint)param_3 != 0x25a) {
      if ((uint)param_3 < 0x25b) {
        if ((uint)param_3 != 599) {
          if ((uint)param_3 == 0x259) {
            if (param_2 == 0) {
              lVar4 = FUN_15d8_6394((undefined2 *)CONCAT22(unaff_SS,&local_10),iVar1,uVar3);
              local_a = (uint)((ulong)lVar4 >> 0x10);
              if (lVar4 == 0) {
                FUN_14e0_035c(plVar6,uVar8,local_10);
                lVar4 = (ulong)local_a << 0x10;
              }
            }
            else {
              FUN_14e0_009e((long *)CONCAT22(unaff_SS,&local_24),param_1);
              FUN_15d8_6320((int)local_24,(int)((ulong)local_24 >> 0x10),(int)local_8,
                            (int)((ulong)local_8 >> 0x10));
              lVar4 = (ulong)local_a << 0x10;
            }
            goto LAB_15d8_6f99;
          }
LAB_15d8_6b60:
          lVar4 = FUN_14e0_0020(param_3,0x7d5,0x8004);
          goto LAB_15d8_6f99;
        }
        if (param_2 != 0) {
          lVar4 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_14),plVar6,uVar8);
          local_a = (uint)((ulong)lVar4 >> 0x10);
          if (lVar4 == 0) {
            lVar4 = FUN_15d8_618e(local_14,local_8);
          }
          goto LAB_15d8_6f99;
        }
        lVar4 = FUN_15d8_62a0((int *)CONCAT22(unaff_SS,&local_10),iVar1,uVar3);
      }
      else if ((uint)param_3 == 0x25b) {
        if (param_2 != 0) {
          lVar4 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_14),plVar6,uVar8);
          local_a = (uint)((ulong)lVar4 >> 0x10);
          if (lVar4 == 0) {
            lVar4 = FUN_15d8_65c2((uint)local_14,(int)((ulong)local_14 >> 0x10),local_8);
          }
          goto LAB_15d8_6f99;
        }
        lVar4 = FUN_15d8_663c((int *)CONCAT22(unaff_SS,&local_10),iVar1,uVar3);
      }
      else {
        if ((uint)param_3 != 0x25c) {
          if ((uint)param_3 == 0x295) {
            if (param_2 == 0) {
              lVar4 = FUN_15d8_6688((undefined2 *)CONCAT22(unaff_SS,&local_10),iVar1,uVar3);
              goto LAB_15d8_6f82;
            }
            lVar4 = FUN_14e0_0328((ulong *)CONCAT22(unaff_SS,&local_10),plVar6,uVar8);
            if (lVar4 != 0) goto LAB_15d8_6f99;
            puVar2 = &local_10;
            local_a = 0;
            goto LAB_15d8_6c98;
          }
          goto LAB_15d8_6b60;
        }
        if (param_2 != 0) {
          lVar4 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_14),plVar6,uVar8);
          local_a = (uint)((ulong)lVar4 >> 0x10);
          if (lVar4 == 0) {
            lVar4 = FUN_15d8_64a8(local_14,local_8);
          }
          goto LAB_15d8_6f99;
        }
        lVar4 = FUN_15d8_6560((long *)CONCAT22(unaff_SS,&local_10),iVar1,uVar3);
      }
      goto LAB_15d8_6bfa;
    }
    if (param_2 != 0) {
      lVar4 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_14),plVar6,uVar8);
      local_a = (uint)((ulong)lVar4 >> 0x10);
      if (lVar4 == 0) {
        lVar4 = FUN_15d8_63f2((long)(int)(uint)(local_14 != 0),local_8);
      }
      goto LAB_15d8_6f99;
    }
    lVar4 = FUN_15d8_645a((char *)CONCAT22(unaff_SS,&local_3),iVar1,uVar3);
LAB_15d8_6d90:
    if (lVar4 != 0) goto LAB_15d8_6f99;
    local_10 = (ulong)local_3;
    local_a = 0;
LAB_15d8_6c09:
    lVar4 = FUN_11f8_0984(plVar6,uVar8,local_10);
  }
LAB_15d8_6f99:
  local_a = (uint)((ulong)lVar4 >> 0x10);
  FUN_15d8_5be6();
  return CONCAT22(local_a,(int)lVar4);
}


