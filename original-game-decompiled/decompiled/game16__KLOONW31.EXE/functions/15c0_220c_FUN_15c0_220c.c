
/* ==== FUN_15c0_220c @ 15c0:220c ==== 
 * signature: uint * __stdcall16far FUN_15c0_220c(long param_1, undefined4 * param_2)
 * body: 15c0:220c-15c0:226c;15c0:226e-15c0:22be;15c0:22c0-15c0:22f0;15c0:22f2-15c0:2346;15c0:2348-15c0:245a
 */

uint * __stdcall16far FUN_15c0_220c(long param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  long lVar2;
  int iVar3;
  bool bVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  uint *puVar8;
  undefined4 local_22;
  undefined4 local_1e;
  undefined4 local_16;
  undefined2 local_10;
  int local_e;
  undefined4 local_c;
  undefined2 local_8;
  undefined2 local_4;
  
  local_4 = (uint)(byte)local_4;
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  puVar6 = (undefined4 *)param_2;
  local_e = *(int *)(puVar6 + 6);
  lVar2 = puVar6[4];
  if (lVar2 != 0) {
    local_c._0_2_ = (int)lVar2;
    local_c._0_2_ = local_e * 0x18 + (int)local_c;
    local_c._2_2_ = (uint)((ulong)lVar2 >> 0x10);
    local_4._0_1_ = (byte)((ulong)lVar2 >> 0x10);
    if (((*(char *)((int)local_c + 0xfa8) == *(char *)((int)local_c + 0x1f38)) &&
        (*(int *)((int)local_c + 0xfac) == *(int *)((int)local_c + 0x1f3c))) &&
       (*(int *)((int)local_c + 0xfae) == *(int *)((int)local_c + 0x1f3e))) {
      local_4 = local_c._2_2_ & 0xff;
    }
    else {
      local_4 = CONCAT11(1,(byte)local_4);
    }
  }
  local_c = lVar2;
  puVar8 = (uint *)FUN_15d0_d89c('\x02',(undefined2 *)*(undefined4 *)((int)puVar6 + 0x1e));
  local_10 = (undefined2)((ulong)puVar8 >> 0x10);
  puVar5 = (uint *)puVar8;
  local_8._1_1_ = puVar8 == (uint *)0x0;
  if (((local_4._1_1_ != '\0') || ((bool)local_8._1_1_)) ||
     (*(long *)((int)*(undefined4 *)puVar8 + 8) != param_1)) {
    if ((bool)local_8._1_1_) {
      puVar8 = FUN_1068_05e8(3,0x5f36);
      local_10 = (undefined2)((ulong)puVar8 >> 0x10);
      puVar5 = (uint *)puVar8;
      if (local_c == 0) {
        FUN_15d0_d87e(puVar8,2,(undefined4 *)(undefined4 *)*(undefined4 *)((int)puVar6 + 0x1e),
                      (int)((ulong)*(undefined4 *)((int)puVar6 + 0x1e) >> 0x10));
        puVar8 = (uint *)CONCAT22(local_10,puVar5);
      }
      else {
        FUN_1258_0034(puVar5,CONCAT22(2,local_10),local_e,(int)local_c,(int)((ulong)local_c >> 0x10)
                     );
        puVar8 = (uint *)CONCAT22(local_10,puVar5);
      }
    }
    local_10 = (undefined2)((ulong)puVar8 >> 0x10);
    puVar5 = (uint *)puVar8;
    FUN_1010_03d6((int *)0x0,0,puVar8);
    puVar1 = (undefined4 *)*puVar5;
    local_4 = puVar5[1];
    iVar3 = (int)((ulong)param_1 >> 0x10);
    if (*(char *)((int)puVar6[3] + 0xe) == '\x02') {
      FUN_15d0_f004(local_8._1_1_,*(undefined2 *)((int)*param_2 + 4),(int)param_1,iVar3,puVar1,
                    local_4);
    }
    else {
      FUN_1188_06d4(local_8._1_1_,(int)param_1,iVar3,puVar1,local_4);
    }
    bVar4 = FUN_1050_1830(5,*(ulong *)((int)puVar6[3] + 0x20));
    *(bool *)((int)puVar1 + 0x5f32) = !bVar4;
    *(undefined1 *)((int)puVar1 + 0x5f33) = 0;
    *(undefined1 *)((int)puVar1 + 0x5f31) = 1;
    bVar4 = FUN_1050_1830(2,*(ulong *)((int)puVar6[3] + 0x20));
    *(bool *)((int)puVar1 + 0x5f2a) = bVar4;
    *(undefined1 *)(puVar1 + 0x17cd) = 0;
    *(byte *)((int)puVar1 + 0x546a) = *(byte *)((int)puVar1 + 0x546a) | 0x24;
    *(undefined4 *)((int)puVar1 + 0x542a) = 0;
    *(undefined4 *)((int)puVar1 + 0x542e) = 0;
    *(undefined4 *)((int)puVar1 + 0x5432) = 0;
    *(undefined4 *)((int)puVar1 + 0x5436) = 0;
    FUN_1078_0000(1,(undefined4 *)CONCAT22(local_4,puVar1));
    if (*(char *)((int)puVar6[3] + 0xe) == '\x02') {
      FUN_1600_37ea(*(int *)((int)*param_2 + 4),(undefined4 *)CONCAT22(local_4,puVar1));
    }
    local_c = CONCAT22(puVar1 + 0x7e6,(int)local_c);
    local_8 = local_4;
    local_1e = (undefined4 *)CONCAT22(local_4,puVar1 + 0x7e6);
    puVar6 = FUN_1010_0024((undefined4 *)&local_e,0);
    *local_1e = *puVar6;
    local_c = CONCAT22(puVar1 + 0x7e0,(int)local_c);
    local_8 = local_4;
    local_22 = (undefined4 *)CONCAT22(local_4,puVar1 + 0x7e0);
    puVar6 = FUN_1010_0024(&local_16,0);
    *local_22 = *puVar6;
  }
  else {
    FUN_1010_03d6((int *)0x0,0,puVar8);
  }
  return (uint *)CONCAT22(local_10,puVar5);
}


