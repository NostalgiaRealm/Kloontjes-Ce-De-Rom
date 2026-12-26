
/* ==== FUN_15c8_3dfa @ 15c8:3dfa ==== 
 * signature: long __stdcall16far FUN_15c8_3dfa(uint * param_1)
 * body: 15c8:3dfa-15c8:3e4a;15c8:3e4c-15c8:3e60;15c8:3e62-15c8:3e9e;15c8:3ea0-15c8:3ef0;15c8:3ef2-15c8:3f0a;15c8:3f0c-15c8:3f24;15c8:3f26-15c8:3f46;15c8:3f48-15c8:3f7d
 */

long __stdcall16far FUN_15c8_3dfa(uint *param_1)

{
  long *plVar1;
  uint uVar2;
  bool bVar3;
  uint *puVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  long lVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint local_12;
  int local_10;
  long *local_e;
  uint local_c;
  uint local_8;
  undefined1 *local_6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (uint *)param_1;
  local_8 = 0;
  plVar1 = (long *)puVar4[2];
  local_c = puVar4[3];
  local_6 = &stack0x0008;
  uVar2 = *param_1;
  if (puVar4[1] == 0) {
    local_e = plVar1;
    if (uVar2 == 0x222) {
      if (*(long *)(puVar4 + 4) != 0) {
LAB_15c8_3ecc:
        uVar8 = 0x800407d6;
        goto LAB_15c8_3ed2;
      }
      lVar6 = FUN_1520_0c0c((undefined4 *)&stack0x0008,unaff_SS);
    }
    else if (uVar2 < 0x223) {
      if (uVar2 == 0x55) {
        if (*(long *)(puVar4 + 4) != 0) {
          lVar6 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_12),plVar1,local_c);
          local_8 = (uint)((ulong)lVar6 >> 0x10);
          if (lVar6 == 0) {
            FUN_1520_0726(local_10 != 0 || local_12 != 0,(long *)&stack0x0008,unaff_SS);
            return (ulong)local_8 << 0x10;
          }
          return lVar6;
        }
        bVar3 = FUN_1520_078e((int *)&stack0x0008,unaff_SS);
        lVar6 = (long)(int)bVar3;
      }
      else {
        if (uVar2 != 0x221) goto LAB_15c8_3e42;
        if (*(long *)(puVar4 + 4) != 0) goto LAB_15c8_3ecc;
        lVar6 = FUN_1520_0bba((undefined4 *)&stack0x0008,unaff_SS);
      }
    }
    else {
      if (uVar2 != 0x223) {
        if (uVar2 == 0x2cc) {
          if (*(long *)(puVar4 + 4) != 0) {
            return -0x7ffbf82a;
          }
          puVar7 = FUN_15f8_9ee6((undefined4 *)CONCAT22(unaff_SS,&stack0x0008));
LAB_15c8_3f5f:
          *(undefined4 **)(plVar1 + 1) = (undefined4 *)puVar7;
          *(undefined2 *)((int)plVar1 + 6) = (int)((ulong)puVar7 >> 0x10);
          *(undefined2 *)plVar1 = 6;
          *(undefined2 *)((int)plVar1 + 2) = 0;
          return (ulong)local_8 << 0x10;
        }
        if (uVar2 == 0x2cd) {
          if (*(long *)(puVar4 + 4) != 0) {
            return -0x7ffbf82a;
          }
          puVar7 = FUN_15f8_9f88((undefined4 *)CONCAT22(unaff_SS,&stack0x0008));
          goto LAB_15c8_3f5f;
        }
        goto LAB_15c8_3e42;
      }
      if (*(long *)(puVar4 + 4) != 0) goto LAB_15c8_3ecc;
      lVar6 = FUN_1520_0c5e((undefined4 *)&stack0x0008,unaff_SS);
    }
    lVar6 = FUN_11f8_0984(plVar1,local_c,lVar6);
  }
  else {
LAB_15c8_3e42:
    uVar8 = 0x800407d5;
LAB_15c8_3ed2:
    lVar6 = FUN_14e0_0020(*(undefined4 *)param_1,(int)uVar8,(int)((ulong)uVar8 >> 0x10));
  }
  return lVar6;
}


