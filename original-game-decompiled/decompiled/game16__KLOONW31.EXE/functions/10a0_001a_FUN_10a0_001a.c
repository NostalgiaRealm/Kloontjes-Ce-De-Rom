
/* ==== FUN_10a0_001a @ 10a0:001a ==== 
 * signature: int __stdcall16far FUN_10a0_001a(uint * param_1, byte * param_2, int param_3)
 * body: 10a0:001a-10a0:0096;10a0:0098-10a0:0191
 */

int __stdcall16far FUN_10a0_001a(uint *param_1,byte *param_2,int param_3)

{
  uint uVar1;
  int in_DX;
  int extraout_DX;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  uint *puVar7;
  uint local_4;
  
  iVar4 = 0;
  if (DAT_1628_0f5e < (int)(param_3 + 0x21U)) {
    FUN_12c0_048c(param_3 + 0x21U);
    in_DX = extraout_DX;
  }
  param_1[0] = 0;
  param_1[1] = 0;
  if ((param_3 == 1) && (*param_2 == 0x12)) {
    DAT_1628_27d4 = param_3;
  }
  else {
    DAT_1628_27d4 = 0;
  }
  puVar2 = (uint *)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if (DAT_1628_27d4 == 0) {
    uVar1 = *DAT_1628_0f7e & 1;
    local_4 = uVar1 | 2;
    if ((*DAT_1628_0f7e & 0x40) != 0) {
      local_4 = uVar1 | 6;
    }
    param_3 = FUN_1088_06d4(local_4,param_3,(byte *)DAT_1628_0f56,
                            (int)((ulong)DAT_1628_0f56 >> 0x10),(byte *)param_2,
                            (int)((ulong)param_2 >> 0x10));
    ((byte *)DAT_1628_0f56)[param_3] = 0;
    if (param_3 != 0) {
      uVar6 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
      iVar3 = (int)DAT_1628_2b18;
      if ((*(long *)(iVar3 + 0x4c) != 0) && (DAT_1628_2c44 != 0)) {
        if ((*DAT_1628_0f7e & 0x40) == 0) {
          if ((((uint *)DAT_1628_0f7e)[6] == 0) && (DAT_1628_039a == 0)) {
            uVar1 = FUN_1610_0ca8((ulong)DAT_1628_2c44 << 0x10,*(long *)(iVar3 + 0x4c));
            puVar7 = (uint *)&UINT_1628_1610;
            iVar4 = FUN_1610_0cee(uVar1,in_DX);
          }
          else {
            uVar6 = FUN_1610_0ca8((ulong)DAT_1628_2c44 << 0x10,*(long *)(iVar3 + 0x4c));
            puVar7 = (uint *)0x1360;
            iVar4 = FUN_1360_0928(CONCAT22(in_DX,uVar6));
          }
          SETTEXTJUSTIFICATION(puVar7,DAT_1628_2c44,iVar4);
        }
      }
      if ((*DAT_1628_0f7e & 0x40) == 0) {
        FUN_1358_0650((int *)puVar2,uVar5,param_3,(byte *)DAT_1628_0f56,
                      (int)((ulong)DAT_1628_0f56 >> 0x10),DAT_1628_0f82);
        *param_1 = *param_1 - *(int *)(byte *)((int)(uint *)DAT_1628_0f7e + 0x129);
      }
      else {
        *param_1 = iVar4 + DAT_1628_2c42;
        puVar2[1] = ((uint *)DAT_1628_0f7e)[0x88];
      }
    }
  }
  else {
    uVar1 = ((uint *)DAT_1628_0f7e)[0x8e];
    if ((int)DAT_1628_1118 < (int)((uint *)DAT_1628_0f7e)[0x8e]) {
      uVar1 = DAT_1628_1118;
    }
    *param_1 = uVar1;
    puVar2[1] = ((uint *)DAT_1628_0f7e)[0x88];
    *DAT_1628_0f56 = 0xbb;
    ((byte *)DAT_1628_0f56)[1] = 0;
  }
  return param_3;
}


