
/* ==== FUN_1600_b47c @ 1600:b47c ==== 
 * signature: ulong __stdcall16far FUN_1600_b47c(long * param_1, undefined4 param_2, undefined4 param_3)
 * body: 1600:b47c-1600:b56e;1600:b570-1600:b61f
 */

ulong __stdcall16far FUN_1600_b47c(long *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int *piVar3;
  uint uVar4;
  int in_DX;
  int iVar5;
  undefined2 unaff_SS;
  long lVar6;
  uint *puVar7;
  undefined4 uVar8;
  ulong *puVar9;
  ulong local_1a;
  undefined4 *local_16;
  undefined4 *local_12;
  int local_c;
  undefined4 local_a;
  undefined2 local_6;
  undefined2 uStack_4;
  
  local_a = 0;
  local_16 = (undefined4 *)0x0;
  local_12 = (undefined4 *)0x0;
  if (param_1 == (long *)0x0) {
    local_6 = 1;
    uVar2 = 1;
LAB_1600_b4a3:
    lVar6 = CONCAT22(0x8004,uVar2);
    local_a = CONCAT22(0x8004,(undefined2)local_a);
  }
  else {
    *param_1 = 0;
    piVar3 = (int *)FUN_12d0_0c52();
    uVar4 = FUN_1580_0e90((undefined2 *)&local_16,unaff_SS,0x2976,(uint *)&UINT_1628_1620,
                          (uint *)0x28d6,(uint *)&UINT_1628_1620,(int *)CONCAT22(in_DX,piVar3));
    lVar6 = CONCAT22(in_DX,uVar4);
    if (in_DX == 0 && uVar4 == 0) {
      puVar1 = (undefined2 *)((int)*local_16 + 0x24);
      lVar6 = (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)local_16,
                                 (int)((ulong)local_16 >> 0x10),param_3,param_2,&local_12);
      uStack_4 = (undefined2)((ulong)lVar6 >> 0x10);
      if (lVar6 == 0) {
        puVar1 = (undefined2 *)((int)*local_12 + 0xc);
        lVar6 = (*(code *)*puVar1)();
        uStack_4 = (undefined2)((ulong)lVar6 >> 0x10);
        if (lVar6 == 0) {
          puVar1 = (undefined2 *)((int)*local_12 + 0x28);
          lVar6 = (*(code *)*puVar1)();
          uStack_4 = (undefined2)((ulong)lVar6 >> 0x10);
          if (lVar6 == 0) {
            puVar7 = FUN_1068_05e8(1,local_1a);
            iVar5 = (int)((ulong)puVar7 >> 0x10);
            *(uint **)param_1 = (uint *)puVar7;
            *(int *)((int)(long *)param_1 + 2) = iVar5;
            if (iVar5 == 0 && (int)*param_1 == 0) {
              local_6 = 2;
              uVar2 = 2;
              goto LAB_1600_b4a3;
            }
            puVar9 = (ulong *)CONCAT22(unaff_SS,&local_1a);
            uVar8 = FUN_1010_03d6((int *)0x0,0,(undefined2 *)*param_1);
            puVar1 = (undefined2 *)((int)*local_12 + 0x14);
            uVar8 = (*(code *)*puVar1)((char *)s_iTime_1628_100d + 3,(undefined4 *)local_12,
                                       (int)((ulong)local_12 >> 0x10),(int)uVar8,
                                       (int)((ulong)uVar8 >> 0x10),local_1a,puVar9);
            local_c = (int)((ulong)uVar8 >> 0x10);
            FUN_1010_0404();
            lVar6 = CONCAT22(local_c,(int)uVar8);
            if (local_c == 0 && (int)uVar8 == 0) {
              lVar6 = CONCAT22(local_c,(undefined2)local_a);
              goto LAB_1600_b5e9;
            }
          }
        }
      }
    }
    uStack_4 = (undefined2)((ulong)lVar6 >> 0x10);
    local_a = CONCAT22(uStack_4,(undefined2)local_a);
  }
  uStack_4 = (undefined2)((ulong)lVar6 >> 0x10);
  if ((param_1 != (long *)0x0) && (*param_1 != 0)) {
    FUN_1058_0774((long *)*param_1);
    lVar6 = CONCAT22(uStack_4,(int)lVar6);
    *param_1 = 0;
  }
LAB_1600_b5e9:
  uStack_4 = (undefined2)((ulong)lVar6 >> 0x10);
  if (local_16 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_16 + 8);
    (*(code *)*puVar1)();
  }
  if (local_12 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_12 + 8);
    (*(code *)*puVar1)();
  }
  return CONCAT22(local_a._2_2_,(int)lVar6);
}


