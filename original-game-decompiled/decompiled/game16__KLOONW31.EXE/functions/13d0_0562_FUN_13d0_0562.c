
/* ==== FUN_13d0_0562 @ 13d0:0562 ==== 
 * signature: uint * __stdcall16far FUN_13d0_0562(uint * param_1)
 * body: 13d0:0562-13d0:0588;13d0:05e8-13d0:060e;13d0:0610-13d0:0668;13d0:066a-13d0:06d0;13d0:06d2-13d0:06e0;13d0:06e2-13d0:06f0;13d0:06f2-13d0:070c;13d0:070e-13d0:0740;13d0:0742-13d0:0794;13d0:0796-13d0:07f1
 */

uint * __stdcall16far FUN_13d0_0562(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  uint *puVar6;
  undefined4 uVar7;
  uint *puVar8;
  long local_12;
  long local_e;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar2 = *param_1;
  uVar3 = ((uint *)param_1)[1];
  switch(((uint *)param_1)[4]) {
  case 0:
    puVar6 = (uint *)FUN_15c0_df72((int *)param_1);
    break;
  case 1:
    ((uint *)param_1 + 0xd)[0] = 0xc;
    ((uint *)param_1 + 0xd)[1] = 0;
    puVar6 = (uint *)param_1;
    break;
  case 2:
    puVar6 = (uint *)FUN_15c0_dfce((undefined4 *)param_1);
    break;
  case 5:
  case 8:
    cVar5 = FUN_15c0_eda2(*(int **)param_1);
    if (cVar5 != '\0') {
      puVar6 = (uint *)FUN_15c0_dddc((undefined4 *)param_1);
      return puVar6;
    }
  default:
LAB_13d0_05ec:
    puVar6 = (uint *)FUN_1050_1856((int *)param_1);
    break;
  case 9:
    puVar6 = (uint *)FUN_15c0_eda2(*(int **)param_1);
    if ((char)puVar6 != '\0') {
      if ((*(byte *)(uVar2 + 0xc) & 4) != 0) {
        FUN_15c0_e02a((undefined4 *)(uint *)param_1,param_1._2_2_);
      }
      puVar6 = (uint *)FUN_15c0_fcfa((undefined4 *)param_1);
    }
    break;
  case 10:
  case 0xb:
  case 0xc:
  case 0x15:
  case 0x16:
    puVar6 = (uint *)FUN_1040_074c((int *)param_1);
    break;
  case 0xd:
  case 0xe:
    puVar6 = (uint *)FUN_15c0_db44((undefined4 *)(uint *)param_1,param_1._2_2_);
    break;
  case 0x10:
    uVar7 = FUN_15c0_e062((int)*(undefined4 *)param_1,(int)((ulong)*(undefined4 *)param_1 >> 0x10));
    ((uint *)param_1)[0xd] = (uint)uVar7;
    ((uint *)param_1)[0xe] = (uint)((ulong)uVar7 >> 0x10);
    goto LAB_13d0_05ec;
  case 0x11:
    FUN_15c0_e0fa((int)*(undefined4 *)param_1,(int)((ulong)*(undefined4 *)param_1 >> 0x10));
    puVar6 = (uint *)FUN_13e0_0d66((undefined4 *)param_1);
    break;
  case 0x12:
    puVar6 = (uint *)FUN_15c0_dce2((undefined4 *)(uint *)param_1,param_1._2_2_);
    break;
  case 0x13:
    puVar6 = (uint *)FUN_15c0_dbcc((int *)(uint *)param_1,param_1._2_2_);
    return puVar6;
  case 0x14:
    puVar6 = (uint *)FUN_15c0_dc0e((undefined4 *)(uint *)param_1,param_1._2_2_);
    return puVar6;
  case 0x18:
    puVar6 = (uint *)FUN_15c0_dd1a((int *)(uint *)param_1,param_1._2_2_);
    return puVar6;
  case 0x19:
    puVar8 = (uint *)FUN_13e8_0112((int *)CONCAT22(uVar3,(int *)(uVar2 + 0x18)));
LAB_13d0_06fc:
    ((uint *)param_1)[0xd] = (uint)(uint *)puVar8;
    ((uint *)param_1)[0xe] = (uint)((ulong)puVar8 >> 0x10);
    return (uint *)puVar8;
  case 0x1a:
    puVar6 = (uint *)((uint *)param_1)[0xb];
    uVar2 = ((uint *)param_1)[0xc];
    uVar3 = *param_1;
    uVar4 = ((uint *)param_1)[1];
    *(undefined4 *)puVar6 = *(undefined4 *)(uVar3 + 0x18);
    *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(uVar3 + 0x1c);
    ((uint *)param_1 + 0xd)[0] = 0;
    ((uint *)param_1 + 0xd)[1] = 0;
    return puVar6;
  case 0x25:
    puVar6 = FUN_10b8_0000((int *)param_1);
    if (*(long *)((uint *)param_1 + 0xd) == -0x7ffbf82b) {
      puVar8 = (uint *)FUN_13d0_00b0(*(uint **)((uint *)param_1 + 5));
      goto LAB_13d0_06fc;
    }
    break;
  case 0x26:
    puVar6 = (uint *)FUN_1050_1856((int *)param_1);
    if (*(long *)((uint *)param_1 + 0xd) == -0x7ffbf821) {
      puVar8 = (uint *)FUN_13d0_0488((int)*(undefined4 *)((uint *)param_1 + 5),
                                     (int)((ulong)*(undefined4 *)((uint *)param_1 + 5) >> 0x10));
      goto LAB_13d0_06fc;
    }
    break;
  case 0x2e:
    uVar7 = *(undefined4 *)(*param_1 + 0x18);
    uVar1 = *(undefined4 *)(*param_1 + 0x1c);
    local_4 = (int)((ulong)uVar1 >> 0x10);
    local_8 = (int)((ulong)uVar7 >> 0x10);
    local_e = (long)((local_4 - local_8) / 2);
    local_6 = (int)uVar1;
    local_a = (int)uVar7;
    local_12 = (long)((local_6 - local_a) / 2);
    puVar6 = (uint *)((uint *)param_1)[5];
    uVar2 = ((uint *)param_1)[6];
    *(long *)puVar6 = local_12;
    *(long *)(puVar6 + 2) = local_e;
  }
  return puVar6;
}


