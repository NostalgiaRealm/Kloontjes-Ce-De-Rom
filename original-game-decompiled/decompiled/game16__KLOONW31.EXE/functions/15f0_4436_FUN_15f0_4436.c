
/* ==== FUN_15f0_4436 @ 15f0:4436 ==== 
 * signature: undefined __stdcall16far FUN_15f0_4436(long * param_1, long * param_2)
 * body: 15f0:4436-15f0:4598;15f0:459a-15f0:45ae;15f0:45b0-15f0:4672
 */

void __stdcall16far FUN_15f0_4436(long *param_1,long *param_2)

{
  int *piVar1;
  long *plVar2;
  uint uVar3;
  undefined2 *puVar4;
  uint *puVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  uint *puVar9;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  long local_20 [2];
  long local_18;
  long local_14;
  uint local_e;
  int local_a;
  int *local_8;
  undefined4 uStack_6;
  
  uVar8 = DAT_1628_1d9a;
  uVar7 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar6 = (int)*param_1;
  piVar1 = (int *)*(undefined4 *)(iVar6 + 8);
  local_8 = (int *)piVar1;
  uStack_6._0_2_ = (long *)((ulong)piVar1 >> 0x10);
  *(undefined4 *)0xbd68 = *(undefined4 *)(iVar6 + 4);
  local_24 = (long *)CONCAT22(uVar8,(long *)0xbcc2);
  while( true ) {
    if ((int)*local_24 < 1) {
      FUN_14f0_013c();
      return;
    }
    local_28 = (undefined4 *)CONCAT22(DAT_1628_1d9a,(undefined4 *)0xbcb2);
    piVar1 = (int *)*(undefined4 *)0xbcb2;
    local_2c = (long *)CONCAT22(DAT_1628_1d9a,(long *)0xbcba);
    plVar2 = (long *)(*(int *)0xbcba - ((int)*local_24 * 8 - *piVar1));
    local_18 = *plVar2;
    local_14 = plVar2[1];
    uVar3 = FUN_15e8_9cbe((long *)CONCAT22(unaff_SS,&local_18));
    if ((char)uVar3 == '\0') {
      FUN_14f0_010a();
      return;
    }
    uStack_6._2_2_ = (uint)local_14;
    puVar9 = FUN_15e8_b068((uint *)0x0,'\0',(uint)local_14,(int *)CONCAT22((long *)uStack_6,local_8)
                          );
    local_a = (int)((ulong)puVar9 >> 0x10);
    if (local_a != 0 || (uint *)puVar9 != (uint *)0x0) {
      *(uint *)0xbd6c = ((uint *)puVar9)[2];
      if (param_2 == (long *)0x0) {
        uVar8 = (undefined2)((ulong)*param_1 >> 0x10);
        iVar6 = (int)*param_1;
        puVar5 = (uint *)*(uint *)(iVar6 + 0xc);
        local_e = *(uint *)(iVar6 + 0xe);
        uVar3 = local_e | (uint)puVar5;
        param_2 = param_1;
        if (uVar3 == 0) {
          puVar5 = FUN_15f0_3c56();
          uVar8 = (undefined2)((ulong)*param_1 >> 0x10);
          iVar6 = (int)*param_1;
          *(undefined2 *)(iVar6 + 0xc) = puVar5;
          *(uint *)(iVar6 + 0xe) = uVar3;
          local_e = uVar3;
        }
      }
      else {
        uVar8 = (undefined2)((ulong)*param_2 >> 0x10);
        iVar6 = (int)*param_2;
        puVar5 = (uint *)*(uint *)(iVar6 + 8);
        local_e = *(uint *)(iVar6 + 10);
      }
      if (local_e != 0 || puVar5 != (uint *)0x0) {
        uStack_6 = param_2;
        puVar9 = FUN_15e8_b068((uint *)0x0,'\x01',0x3d,(int *)CONCAT22(local_e,puVar5));
        iVar6 = (int)((ulong)puVar9 >> 0x10);
        if (iVar6 != 0 || (uint *)puVar9 != (uint *)0x0) {
          puVar9[0] = 3;
          puVar9[1] = 0;
          *(long **)((uint *)puVar9 + 2) = uStack_6;
        }
      }
      uVar8 = DAT_1628_1d9a;
      *(uint *)0xbd70 = (uint)puVar5;
      *(uint *)0xbd72 = local_e;
      *(undefined2 *)0xbd3e = 2;
      return;
    }
    iVar6 = FUN_15f0_4300(param_1,param_2,(long)(int)uStack_6._2_2_,
                          (long *)CONCAT22(unaff_SS,local_20));
    if (iVar6 == 0) break;
    if (iVar6 == 1) {
      plVar2 = local_20;
      goto LAB_15f0_459d;
    }
    if (iVar6 != 3) {
      return;
    }
    uVar8 = (undefined2)((ulong)*(undefined4 *)*local_28 >> 0x10);
    iVar6 = (int)*(undefined4 *)*local_28 + (int)*local_24 * -8;
    FUN_1058_078a(*(long *)(iVar6 + (int)*local_2c),
                  (long *)*(undefined4 *)(iVar6 + (int)*local_2c + 4));
    piVar1 = (int *)*local_28;
    puVar4 = (undefined2 *)((int)*local_2c - ((int)*local_24 * 8 - *piVar1));
    FUN_1120_0a98((ulong)(uint)(((int)*local_24 + -1) * 8),
                  (undefined2 *)CONCAT22(((int *)piVar1)[1],puVar4),
                  (undefined2 *)CONCAT22(((int *)piVar1)[1],puVar4 + 4));
    *local_24 = *local_24 + -1;
    *local_2c = *local_2c + -8;
  }
  plVar2 = (long *)0x0;
  unaff_SS = 0;
LAB_15f0_459d:
  FUN_1060_09cc((long *)CONCAT22(unaff_SS,plVar2));
  return;
}


