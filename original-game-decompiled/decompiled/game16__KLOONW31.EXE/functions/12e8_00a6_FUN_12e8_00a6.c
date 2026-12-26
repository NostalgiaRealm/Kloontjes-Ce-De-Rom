
/* ==== FUN_12e8_00a6 @ 12e8:00a6 ==== 
 * signature: undefined4 __stdcall16far FUN_12e8_00a6(undefined4 * param_1, int param_2, uint param_3)
 * body: 12e8:00a6-12e8:00d6;12e8:00d8-12e8:0112;12e8:0114-12e8:0126;12e8:0128-12e8:015b
 */

undefined4 __stdcall16far FUN_12e8_00a6(undefined4 *param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  undefined2 unaff_SS;
  int iVar4;
  undefined4 local_6;
  
  if (param_2 == 0 && param_1 == (undefined4 *)0x0) {
    local_6._0_2_ = 0;
    local_6._2_2_ = 0;
  }
  else {
    if (param_3 < 0x100) {
      iVar4 = (int)((ulong)*param_1 >> 0x10);
      piVar2 = (int *)(int *)*param_1;
    }
    else {
      iVar4 = (int)((ulong)param_1[param_3 >> 8] >> 0x10);
      piVar2 = (int *)(int *)param_1[param_3 >> 8];
    }
    if (iVar4 == 0 && piVar2 == (int *)0x0) {
      if (param_3 < 0x100) {
        uVar3 = param_3 & 0xff;
        if ((*(byte *)(uVar3 + 0x12d5) & 1) != 0) {
          uVar3 = uVar3 + 0x20;
        }
        local_6 = (ulong)(uVar3 & 0xff);
      }
      else {
        puVar1 = (undefined4 *)*param_1;
        if ((int)((ulong)puVar1 >> 0x10) != 0 || (undefined4 *)puVar1 != (undefined4 *)0x0) {
          local_6 = (ulong)*(uint *)((int)*puVar1 + (param_3 >> 8) * 4 + 2) << 0x10;
        }
        local_6 = CONCAT22(local_6._2_2_ + (uint)CARRY2((uint)local_6,param_3),
                           (uint)local_6 + param_3);
      }
    }
    else {
      local_6 = *(ulong *)((param_3 & 0xff) * 4 + *piVar2);
    }
  }
  return CONCAT22(local_6._2_2_,(uint)local_6);
}


