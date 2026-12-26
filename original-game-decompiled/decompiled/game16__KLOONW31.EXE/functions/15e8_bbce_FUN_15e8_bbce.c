
/* ==== FUN_15e8_bbce @ 15e8:bbce ==== 
 * signature: int __stdcall16far FUN_15e8_bbce(char param_1, undefined4 * param_2, undefined2 param_3, long param_4, long param_5)
 * body: 15e8:bbce-15e8:bd5a;15e8:bd5c-15e8:be79
 */

/* WARNING: Removing unreachable block (ram,0x15e8bd76) */

int __stdcall16far
FUN_15e8_bbce(char param_1,undefined4 *param_2,undefined2 param_3,long param_4,long param_5)

{
  byte *pbVar1;
  undefined2 *puVar2;
  long *plVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  long *plVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  long lVar11;
  long *local_1e;
  undefined4 local_1a;
  int local_16;
  undefined2 local_14;
  long local_12;
  undefined4 local_e;
  long local_a;
  undefined4 local_6;
  
  local_1a = FUN_15d0_082c(param_4,param_5);
  local_16 = FUN_15d0_1106((int)param_5,param_5._2_2_);
  if ((local_16 == 0) && (local_1a != (long *)0x0)) {
    plVar9 = (long *)local_1a;
    if (param_1 == '\0') {
      FUN_15e8_cfd6((int *)(long *)local_1a,local_1a._2_2_,'\x01');
    }
    else {
      local_6 = (long *)CONCAT22(local_1a._2_2_,(long *)local_6);
      FUN_1010_03d6((int *)0x0,0,(undefined2 *)local_1a);
      FUN_15e8_d688((undefined4 *)CONCAT22(unaff_SS,&local_1a),
                    (long *)CONCAT13((char)((ulong)local_6 >> 0x18),
                                     CONCAT12((char)((ulong)local_6 >> 0x10),plVar9)));
    }
    uVar10 = (undefined2)((ulong)*local_1a >> 0x10);
    iVar5 = (int)*local_1a;
    plVar3 = (long *)*(long *)(iVar5 + 8);
    local_e._2_2_ = (int)((ulong)plVar3 >> 0x10);
    local_14 = 0;
    if (0 < (long)plVar3) {
      plVar9 = (long *)plVar3;
      iVar4 = local_e._2_2_ + -1 + (uint)(plVar9 != (long *)0x0);
      puVar6 = (undefined4 *)(iVar5 + 0x60);
      do {
        do {
          puVar7 = puVar6 + 3;
          *puVar6 = 0;
          plVar9 = (long *)((int)plVar9 + -1);
          puVar6 = puVar7;
        } while (plVar9 != (long *)0x0);
        iVar4 = iVar4 + -1;
        local_6 = plVar3;
      } while (-1 < iVar4);
    }
    *(long *)((int)*local_1a + 0x18) = param_5;
    *(undefined2 *)((int)*local_1a + 0x28) = 0xffff;
    uVar10 = (undefined2)((ulong)*local_1a >> 0x10);
    iVar5 = (int)*local_1a;
    local_e = *(long *)(iVar5 + 8);
    iVar5 = *(int *)(iVar5 + 10);
    local_12 = 0;
    iVar4 = 0;
    if ((-1 < iVar5) && ((0 < iVar5 || ((int)local_e != 0)))) {
      iVar5 = 0;
      do {
        uVar10 = (undefined2)((ulong)*local_1a >> 0x10);
        iVar8 = (int)*local_1a;
        local_a = *(long *)(iVar8 + iVar5 + 100);
        iVar8 = *(int *)(iVar8 + iVar5 + 0x66);
        if (((int)local_a == -1) && (iVar8 == -1)) {
LAB_15e8_be03:
          uVar10 = (undefined2)((ulong)*local_1a >> 0x10);
          iVar8 = (int)*local_1a;
          *(undefined2 *)(iVar8 + iVar5 + 0x6a) = *(undefined2 *)(iVar8 + 0x28);
          *(int *)((int)*local_1a + 0x28) = iVar4;
        }
        else {
          local_1e = FUN_15d0_082c(CONCAT22(iVar8,(int)local_a),param_5);
          local_16 = FUN_15d0_1106((int)param_5,param_5._2_2_);
          if ((local_16 != 0) || (local_1e == (long *)0x0)) goto LAB_15e8_be66;
          if (param_1 == '\0') {
            FUN_15e8_d07e((int *)local_1e,'\x01');
          }
          else {
            local_6 = local_1e;
            FUN_1010_03d6((int *)0x0,0,(undefined2 *)local_1e);
            FUN_15e8_e1f8((long **)CONCAT22(unaff_SS,&local_1e),local_6);
            pbVar1 = (byte *)((int)*local_1e + 0x27);
            *pbVar1 = *pbVar1 | 0x40;
          }
          lVar11 = FUN_1068_03d0(local_1e);
          if ((lVar11 < 0x5c) || ((*(byte *)((int)*local_1e + 0x26) & 1) != 0)) {
            *(undefined4 *)((int)*local_1a + iVar5 + 100) = 0xffffffff;
            FUN_15c8_f020(local_a,param_5);
            FUN_1058_0774(local_1e);
            goto LAB_15e8_be03;
          }
          puVar2 = *(undefined2 **)local_1e;
          uVar10 = *(undefined2 *)((int)(long *)local_1e + 2);
          local_6 = (long *)CONCAT22(uVar10,(long *)local_6);
          *puVar2 = 0xb590;
          puVar2[1] = (uint *)&UINT_1628_1620;
          *(undefined4 *)(puVar2 + 2) = 1;
          puVar2[10] = param_3;
          *(undefined4 *)(puVar2 + 0xf) = 0;
          *(undefined4 *)(puVar2 + 0x11) = 0;
          *(undefined4 *)(puVar2 + 0xd) = 0;
          *(undefined4 *)((int)*local_1a + iVar5 + 0x60) = local_1e;
          local_12 = local_12 + 1;
        }
        iVar5 = iVar5 + 0xc;
        iVar4 = iVar4 + 1;
      } while (iVar4 < local_e);
    }
    *(undefined2 *)((int)*local_1a + 0x24) = (undefined2)local_12;
    *(undefined2 *)((int)*local_1a + 0x2c) = 0xffff;
    *(undefined2 *)((int)*local_1a + 0x2a) = 0xffff;
    iVar5 = 0;
    do {
      *(undefined2 *)(iVar5 + (int)*local_1a + 0x2e) = 0xffff;
      iVar5 = iVar5 + 2;
    } while (iVar5 < 0x32);
  }
LAB_15e8_be66:
  *param_2 = local_1a;
  return local_16;
}


