
/* ==== FUN_12b8_221c @ 12b8:221c ==== 
 * signature: undefined2 __cdecl16far FUN_12b8_221c(void)
 * body: 12b8:221c-12b8:23fb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_12b8_221c(void)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int *piVar6;
  undefined2 *puVar7;
  int unaff_SS;
  undefined4 uVar8;
  uint *puVar9;
  ulong uStack_20;
  undefined2 uStack_1e;
  undefined2 local_e;
  undefined2 local_c;
  int local_a;
  undefined2 local_6;
  int local_4;
  
  local_c = 0;
  iVar3 = GETDC();
  local_a = iVar3;
  uVar8 = FUN_1138_00c0(&local_e,unaff_SS);
  uVar4 = (undefined2)((ulong)uVar8 >> 0x10);
  DAT_1628_2c38 = (undefined2)uVar8;
  DAT_1628_0d9c = (uint)((DAT_1628_0060 & 0x10) != 0);
  if ((local_e._1_1_ & 1) == 0) {
    DAT_1628_0f00 = 0;
  }
  else {
    iVar3 = local_a;
    DAT_1628_0f00 = GETDEVICECAPS(0x1138,0x68);
    if (0x100 < DAT_1628_0f00) {
      DAT_1628_0f00 = 0x100;
    }
  }
  FUN_12a0_0a12();
  puVar7 = (undefined2 *)&DAT_1628_1078;
  DAT_1628_0db2 = FUN_1078_031e(0x1e0,2);
  if (DAT_1628_0db2 != 0) {
    DAT_1628_0dae = GLOBALLOCK((undefined2 *)&DAT_1628_1078,DAT_1628_0db2,iVar3);
    DAT_1628_0db4 = 0x1e0;
    DAT_1628_0da8 = 0;
    DAT_1628_0da4 = 0;
    DAT_1628_0daa = 0;
    _DAT_1628_0db0 = uVar4;
    uVar4 = GETDEVICECAPS();
    uStack_20 = CONCAT22(uVar4,local_a);
    iVar3 = GETDEVICECAPS(0x1778,8);
    DAT_1628_0ef8 = (ulong)((long)iVar3 * 1000) / uStack_20;
    uVar4 = GETDEVICECAPS(0x1778,6);
    puVar7 = (undefined2 *)0x1778;
    iVar3 = local_a;
    iVar5 = GETDEVICECAPS(0x1778,10);
    DAT_1628_0efc = (ulong)((long)iVar5 * 1000) / CONCAT22(uVar4,iVar3);
    bVar2 = FUN_12b8_218e(0x400,0,&DAT_1628_0df8,&DAT_1628_0dfc);
    if ((int)CONCAT31(extraout_var,bVar2) != 0) {
      bVar2 = FUN_12b8_218e(0x200,0,&DAT_1628_0dc6,(int *)0x16280dc4);
      uVar4 = DAT_1628_0dc8;
      if ((int)CONCAT31(extraout_var_00,bVar2) != 0) {
        local_6 = DAT_1628_0dc8;
        local_4 = 0;
        iVar3 = 0;
        piVar6 = (int *)(DAT_1628_0dc6 + 0x28);
        do {
          *piVar6 = iVar3;
          iVar3 = iVar3 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar3 < 0x100);
        _DAT_1628_0dcc = 0;
        DAT_1628_0dca = 0;
        DAT_1628_0dd0 = 0;
        _DAT_1628_0dd2 = 0;
        DAT_1628_0d9e = (uint)((local_e._1_1_ & 2) != 0);
        FUN_12b8_1da4();
        puVar7 = (undefined2 *)0x1778;
        DAT_1628_0da2 = CREATECOMPATIBLEDC(0x1778,local_a);
        if (DAT_1628_0da2 != 0) {
          FUN_10b8_087c(DAT_1628_0da2);
          FUN_1578_0b22();
          local_c = 1;
          puVar7 = (undefined2 *)0x1138;
          puVar9 = FUN_1138_0044(0x78);
          local_4 = (int)((ulong)puVar9 >> 0x10);
          puVar1 = (uint *)puVar9;
          if (local_4 != 0 || puVar1 != (uint *)0x0) {
            FUN_12b0_1496();
            FUN_12b0_15ce((int *)CONCAT22(local_4,puVar1));
            FUN_12b0_0fc2();
            puVar7 = (undefined2 *)0x1130;
            FUN_1130_0c8e((long *)puVar1,local_4);
          }
        }
      }
    }
  }
  if (local_a != 0) {
    RELEASEDC(puVar7,local_a);
  }
  return local_c;
}


