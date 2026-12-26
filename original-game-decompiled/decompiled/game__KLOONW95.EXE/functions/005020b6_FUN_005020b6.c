
/* ==== FUN_005020b6 @ 005020b6 ==== 
 * signature: uint * __stdcall FUN_005020b6(int * param_1, char param_2)
 * body: 005020b6-0050224e
 */

uint * FUN_005020b6(int *param_1,char param_2)

{
  uint *puVar1;
  short sVar2;
  undefined4 uVar3;
  size_t sVar4;
  uint *puVar5;
  void *pvVar6;
  int iVar7;
  undefined1 local_128 [264];
  int local_20;
  int local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  int local_14;
  int local_10;
  int local_c;
  uint *local_8;
  
  if (param_1 == (int *)0x0) {
    local_8 = (uint *)0x0;
  }
  else {
    local_10 = FUN_00501833(param_1);
    local_18 = 2;
    uVar3 = FUN_00501f13(param_1);
    local_15 = 0;
    local_16 = param_2 == '\0';
    local_17 = (undefined1)uVar3;
    local_14 = local_10;
    if (param_2 != '\0') {
      local_14 = FUN_005030cf(local_10);
    }
    sVar2 = FUN_00502fdb(&local_18,&local_8,8,1);
    if (sVar2 == 0) {
      local_1c = 0;
      if (0 < local_10) {
        local_20 = 0;
        do {
          local_c = 0;
          puVar1 = *(uint **)(*param_1 + 0x14 + local_20);
          if ((puVar1 == (uint *)0x0) || (local_c = FUN_005038a0(puVar1), local_c < 1)) {
LAB_005021b9:
            if (param_2 != '\0') {
              local_c = FUN_005030cf(local_c);
              FUN_004fb9d1((int *)puVar1);
            }
          }
          else if (param_2 != '\0') {
            iVar7 = 0;
            FUN_0050311c((undefined4 *)(*puVar1 + 4),s_442211111111_0052b38c,0x14,0x14);
            uVar3 = FUN_004fb979((int *)puVar1);
            if (0 < (short)uVar3) {
              do {
                sVar4 = FUN_004fb89c((int *)puVar1,(short)iVar7,local_128,0x108);
                if (3 < (int)sVar4) {
                  FUN_00415180(puVar1,(short)iVar7,3,'\0');
                }
                iVar7 = iVar7 + 1;
                uVar3 = FUN_004fb979((int *)puVar1);
              } while (iVar7 < (short)uVar3);
            }
            goto LAB_005021b9;
          }
          puVar5 = FUN_00502f8e(local_8,&local_c,4);
          if (puVar5 == (uint *)0x0) {
            FUN_00502f5f(local_8);
            return (uint *)0x0;
          }
          if (local_c != 0) {
            local_8 = puVar5;
            sVar4 = FUN_005038a0(puVar1);
            pvVar6 = (void *)FUN_005038de(puVar1);
            puVar5 = FUN_00502f8e(puVar5,pvVar6,sVar4);
            FUN_00503904(puVar1);
            if (puVar5 == (uint *)0x0) {
              FUN_00502f5f(local_8);
              return (uint *)0x0;
            }
          }
          local_8 = puVar5;
          local_20 = local_20 + 4;
          local_1c = local_1c + 1;
        } while (local_1c < local_10);
      }
    }
    else {
      local_8 = (uint *)0x0;
    }
  }
  return local_8;
}


