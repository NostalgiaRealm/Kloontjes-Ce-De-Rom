
/* ==== FUN_00495c25 @ 00495c25 ==== 
 * signature: int __stdcall FUN_00495c25(byte * param_1, byte * param_2, undefined2 param_3)
 * body: 00495c25-00495d2e
 */

int FUN_00495c25(byte *param_1,byte *param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  byte *pbVar4;
  undefined3 extraout_var;
  undefined4 uVar5;
  int *piVar6;
  undefined3 extraout_var_00;
  int iVar7;
  byte *pbVar8;
  byte local_114 [264];
  uint *local_c;
  uint local_8;
  
  iVar7 = 0;
  iVar1 = *(int *)(*DAT_00531a3a + 8);
  local_8 = 0;
  if (0 < iVar1) {
    local_c = (uint *)0x0;
    do {
      puVar2 = *(undefined4 **)(*DAT_00531a3a + 0x1c + (int)local_c);
      if ((puVar2 != (undefined4 *)0x0) && (*(int *)((int)puVar2 + 0x76) != 0)) {
        pbVar8 = param_1;
        pbVar4 = (byte *)FUN_004b9e57((int *)(*(short *)(*(int *)*puVar2 + 0x20) * 0x168 +
                                              *DAT_0052a134 + -0x13a));
        bVar3 = FUN_0046a429(pbVar4,pbVar8);
        if ((short)CONCAT31(extraout_var,bVar3) == 0) {
          local_c = FUN_00405f40(*(int **)((int)puVar2 + 0x76));
          uVar5 = FUN_00416183(1,param_3);
          piVar6 = (int *)FUN_0041708d(uVar5);
          if ((piVar6 != (int *)0x0) && (*piVar6 != 0)) {
            FUN_00415007(piVar6,1,local_114,0x106);
            bVar3 = FUN_0046a429(param_2,local_114);
            if ((short)CONCAT31(extraout_var_00,bVar3) == 0) {
              iVar7 = *(int *)(*(int *)*piVar6 + 4);
            }
          }
          if (iVar7 == 0) {
            local_8 = local_8 & 0xffff0000;
            FUN_00492f8a(param_2,(short *)&local_8);
            iVar7 = FUN_00492f7c(&local_8);
          }
          FUN_00405f92(*(int **)((int)puVar2 + 0x76),local_c);
          return iVar7;
        }
      }
      local_c = (uint *)((int)local_c + 6);
      local_8 = local_8 + 1;
    } while ((int)local_8 < iVar1);
  }
  return 0;
}


