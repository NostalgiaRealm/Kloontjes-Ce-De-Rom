
/* ==== FUN_1430_084a @ 1430:084a ==== 
 * signature: long __stdcall16far FUN_1430_084a(undefined4 param_1)
 * body: 1430:084a-1430:0994
 */

/* WARNING: Removing unreachable block (ram,0x143008d3) */

long __stdcall16far FUN_1430_084a(undefined4 param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 *puVar6;
  long local_14;
  int local_10;
  undefined4 uStack_e;
  undefined4 *local_a;
  undefined2 local_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  local_10 = 0;
  uStack_e._0_2_ = 0xffff;
  uStack_e._2_2_ = 0xffff;
  uStack_e = -1;
  if (*(long *)(iVar4 + 0xc) != 0) {
    if (*(char *)(iVar4 + 0x5f2c) != '\0') {
      FUN_1068_03a2(0,(long *)(iVar4 + 0x551a),uVar5);
      FUN_1610_be9b(*(int *)(iVar4 + 0x5f1a),(int *)(int *)*(undefined4 *)(iVar4 + 0xc),
                    (int)((ulong)*(undefined4 *)(iVar4 + 0xc) >> 0x10));
      local_10 = FUN_15d0_f466(param_1);
      if (local_10 == 0) {
        puVar1 = (uint *)(iVar4 + 0x5156);
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + 1;
        *(int *)(iVar4 + 0x5158) = *(int *)(iVar4 + 0x5158) + (uint)(0xfffe < uVar2);
        uStack_e = FUN_14b8_014e((int *)(int *)*(undefined4 *)(iVar4 + 8),
                                 (int)((ulong)*(undefined4 *)(iVar4 + 8) >> 0x10));
        if (32000 < uStack_e) {
          puVar6 = (undefined4 *)FUN_15d0_f42c((undefined2 *)CONCAT22(unaff_SS,&local_14));
          local_4 = (undefined2)((ulong)puVar6 >> 0x10);
          puVar3 = (undefined4 *)puVar6;
          if (puVar6 != (undefined4 *)0x0) {
            FUN_1198_006c(*(undefined4 *)(iVar4 + 8),puVar6);
            FUN_1078_0000(0x7d01,(undefined4 *)CONCAT22(local_4,puVar3));
            local_a = (undefined4 *)FUN_1618_1e92(0,0,(int *)puVar3[2]);
            *local_a = puVar3[1];
            FUN_1610_bca3((int *)(int *)puVar3[2],(int)((ulong)puVar3[2] >> 0x10));
            uStack_e._0_2_ = 32000;
            uStack_e._2_2_ = 0;
            *(undefined1 *)(iVar4 + 0x5f2d) = 1;
            FUN_15d0_f44c(local_14);
          }
        }
      }
    }
    if (*(char *)(iVar4 + 0x5f2b) != '\0') {
      *(undefined2 *)(iVar4 + 0x5f1c) = 0;
      FUN_1068_03a2(0,(long *)(iVar4 + 0xc),uVar5);
      *(undefined1 *)(iVar4 + 0x5f2b) = 0;
    }
    if (local_10 == 0) {
      *(undefined1 *)(iVar4 + 0x5f2d) = 0;
    }
    return uStack_e;
  }
  return -1;
}


