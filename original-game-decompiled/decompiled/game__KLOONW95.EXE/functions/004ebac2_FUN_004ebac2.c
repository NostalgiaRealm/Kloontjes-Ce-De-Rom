
/* ==== FUN_004ebac2 @ 004ebac2 ==== 
 * signature: undefined4 __stdcall FUN_004ebac2(uint * param_1, uint * param_2, uint * param_3)
 * body: 004ebac2-004ebbc4
 */

undefined4 FUN_004ebac2(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint *puVar2;
  uint3 extraout_var;
  undefined2 uVar3;
  undefined2 extraout_var_00;
  uint *puVar4;
  int iVar5;
  int local_18;
  int local_14;
  int local_10;
  uint *local_c;
  ushort local_6;
  
  puVar4 = (uint *)0x0;
  if ((param_3 == param_1) || (param_3 == param_2)) {
    local_10 = 1;
  }
  else {
    local_10 = 0;
  }
  if (local_10 == 0) {
    local_c = param_3;
    FUN_004eb90d(param_3);
    puVar2 = (uint *)((uint)extraout_var << 8);
  }
  else {
    puVar2 = (uint *)FUN_004eb6f0();
    local_c = puVar2;
  }
  if (local_c == (uint *)0x0) {
    puVar2 = (uint *)CONCAT22((short)((uint)puVar2 >> 0x10),DAT_0052b3c4);
    local_6 = DAT_0052b3c4;
  }
  else {
    puVar2 = (uint *)0x0;
    local_6 = (ushort)(param_2 == (uint *)0x0);
    if (local_6 == 0) {
      puVar2 = (uint *)FUN_004eba66((int *)param_1,local_c);
      local_6 = (ushort)puVar2;
      if (local_6 == 0) {
        iVar5 = 0;
        if (0 < *(int *)(*param_2 + 4)) {
          do {
            FUN_004eba27((int *)param_2,iVar5,&local_14,&local_18);
            puVar4 = (uint *)FUN_004ebfa3(local_c,local_14,local_18,(int)puVar4);
            puVar2 = puVar4;
            if ((int)puVar4 < 0) goto LAB_004ebb7e;
            iVar5 = iVar5 + 1;
          } while (iVar5 < *(int *)(*param_2 + 4));
        }
        puVar2 = param_2;
        if ((int)puVar4 < 0) {
LAB_004ebb7e:
          local_6 = (ushort)puVar4;
        }
        uVar3 = (undefined2)((uint)puVar2 >> 0x10);
        if (local_6 == 0) {
          if (local_10 == 0) goto LAB_004ebbb8;
          uVar1 = *(uint *)(*param_3 + 0x14);
          FUN_004ebbc5(local_c);
          FUN_004eba66((int *)local_c,param_3);
          puVar2 = (uint *)*param_3;
          puVar2[5] = uVar1;
        }
      }
    }
  }
  uVar3 = (undefined2)((uint)puVar2 >> 0x10);
  if (local_10 != 0) {
    FUN_004eb770((int)local_c);
    uVar3 = extraout_var_00;
  }
LAB_004ebbb8:
  return CONCAT22(uVar3,local_6);
}


