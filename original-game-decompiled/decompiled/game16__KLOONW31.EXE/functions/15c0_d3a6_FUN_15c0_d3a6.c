
/* ==== FUN_15c0_d3a6 @ 15c0:d3a6 ==== 
 * signature: long __stdcall16far FUN_15c0_d3a6(uint * param_1, undefined2 param_2, long param_3)
 * body: 15c0:d3a6-15c0:d3f2;15c0:d3f4-15c0:d476;15c0:d478-15c0:d4a2;15c0:d4a4-15c0:d4d8;15c0:d4da-15c0:d51e;15c0:d520-15c0:d54e;15c0:d550-15c0:d574;15c0:d576-15c0:d5ca;15c0:d5cc-15c0:d613
 */

long __stdcall16far FUN_15c0_d3a6(uint *param_1,undefined2 param_2,long param_3)

{
  uint uVar1;
  undefined1 uVar2;
  ulong *puVar3;
  long **pplVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined3 extraout_var;
  uint uVar7;
  undefined2 unaff_SS;
  long lVar8;
  long *plVar9;
  undefined4 uVar10;
  long *plVar11;
  undefined4 *local_1a;
  ulong local_16;
  ulong local_12;
  long *local_e;
  uint uStack_c;
  undefined2 local_a;
  uint local_8;
  long *local_6;
  
  local_8 = 0;
  plVar9 = (long *)param_1[2];
  uStack_c = param_1[3];
  _local_6 = (long *)CONCAT22(unaff_SS,&param_3);
  uVar1 = *param_1;
  uVar7 = param_1[1];
  if (uVar7 == 0) {
    if (uVar1 == 0x1ae) {
      if (*(long *)(param_1 + 4) == 0) {
        uVar2 = FUN_1518_0be6((long *)CONCAT22(unaff_SS,&param_3));
        plVar11 = (long *)(long)(int)CONCAT31(extraout_var,uVar2);
LAB_15c0_d5ff:
        lVar8 = FUN_11f8_0984(plVar9,uStack_c,plVar11);
        return lVar8;
      }
    }
    else {
      if (uVar1 < 0x1af) {
        if (uVar1 == 100) {
          if (*(long *)(param_1 + 4) == 0) {
            local_a = 0;
            FUN_1518_0c34((long **)CONCAT22(unaff_SS,&local_6),&param_3,unaff_SS);
            uVar10 = FUN_1520_0254();
            FUN_11f8_0984(plVar9,uStack_c,uVar10);
            return (ulong)local_8 << 0x10;
          }
          lVar8 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_6),plVar9,uStack_c);
          local_8 = (uint)((ulong)lVar8 >> 0x10);
          if (lVar8 != 0) {
            return lVar8;
          }
          puVar3 = FUN_1520_0216((undefined4 *)&local_e,_local_6);
          local_16 = *puVar3;
          pplVar4 = (long **)&local_12;
          local_12 = local_16;
LAB_15c0_d46d:
          FUN_1518_0cc0((ulong *)CONCAT22(unaff_SS,pplVar4),&param_3,unaff_SS);
          return (ulong)local_8 << 0x10;
        }
        if (uVar1 == 0x9d) {
          if (*(long *)(param_1 + 4) == 0) {
            local_a = 0;
            FUN_1520_0344(&local_1a,unaff_SS,(long *)CONCAT22(unaff_SS,&param_3));
            FUN_14e0_0902(plVar9,uStack_c,(long)local_1a);
            return (ulong)local_8 << 0x10;
          }
          lVar8 = FUN_14e0_08ce((long *)CONCAT22(unaff_SS,&local_1a),
                                (long *)CONCAT22(uStack_c,plVar9));
          local_8 = (uint)((ulong)lVar8 >> 0x10);
          if (lVar8 != 0) {
            return lVar8;
          }
          FUN_1520_043c((undefined4 *)local_1a,(int)((ulong)local_1a >> 0x10),
                        (long *)CONCAT22(unaff_SS,&param_3));
          return (ulong)local_8 << 0x10;
        }
        goto LAB_15c0_d409;
      }
      if (uVar1 == 0x295) {
        if (*(long *)(param_1 + 4) == 0) {
          local_a = 0;
          FUN_1518_0c34((long **)CONCAT22(unaff_SS,&local_6),&param_3,unaff_SS);
          FUN_14e0_04a4((long *)CONCAT22(uStack_c,plVar9),(int *)CONCAT22(unaff_SS,&local_6));
          return (ulong)local_8 << 0x10;
        }
        lVar8 = FUN_14e0_04b8((undefined4 *)CONCAT22(unaff_SS,&local_6),
                              (long *)CONCAT22(uStack_c,plVar9));
        if (lVar8 != 0) {
          return lVar8;
        }
        pplVar4 = &local_6;
        local_8 = 0;
        goto LAB_15c0_d46d;
      }
      if (uVar1 == 0x2a2) {
        if (*(long *)(param_1 + 4) == 0) {
          puVar5 = FUN_1010_0000(&local_12,param_3._2_2_ + 1,(int)param_3);
          local_16 = *puVar5;
          _local_6 = (long *)local_16;
          lVar8 = FUN_14e0_04a4((long *)CONCAT22(uStack_c,plVar9),(int *)CONCAT22(unaff_SS,&local_6)
                               );
          return lVar8;
        }
      }
      else {
        if (uVar1 != 0x2eb) goto LAB_15c0_d409;
        local_e = plVar9;
        if (*(long *)(param_1 + 4) == 0) {
          _local_6 = (long *)0x0;
          iVar6 = FUN_1010_01b6(param_3);
          plVar11 = _local_6;
          local_8 = uVar7;
          plVar9 = local_e;
          if (uVar7 != 0 || iVar6 != 0) {
            _local_6 = (long *)(ulong)(*(uint *)(iVar6 + 0x1c) & 0x7fff);
            plVar11 = _local_6;
          }
          goto LAB_15c0_d5ff;
        }
      }
    }
    uVar10 = 0x800407d6;
  }
  else {
LAB_15c0_d409:
    uVar10 = 0x800407d5;
  }
  lVar8 = FUN_14e0_0020(*(undefined4 *)param_1,(int)uVar10,(int)((ulong)uVar10 >> 0x10));
  return lVar8;
}


