
/* ==== FUN_15d8_a4a6 @ 15d8:a4a6 ==== 
 * signature: undefined2 __stdcall16far FUN_15d8_a4a6(undefined4 * param_1)
 * body: 15d8:a4a6-15d8:a568;15d8:a56a-15d8:a58e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_15d8_a4a6(undefined4 *param_1)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  ulong uVar4;
  int in_DX;
  int iVar5;
  int iVar6;
  int unaff_SS;
  ulong uVar7;
  long lVar8;
  undefined1 local_7;
  undefined4 local_6;
  
  local_7 = 0;
  if ((_DAT_1628_03d8 == (int *)0x0) || (DAT_1628_03dc == (uint *)0x0)) {
    piVar1 = (int *)FUN_15e0_62d0();
    _DAT_1628_03d8 = (int *)CONCAT22(in_DX,piVar1);
    puVar2 = FUN_1158_0000(1,0x10,0x24);
    DAT_1628_03dc = (uint *)CONCAT22(in_DX,puVar2);
    if ((_DAT_1628_03d8 == (int *)0x0) || (in_DX == 0 && puVar2 == (uint *)0x0)) {
      FUN_1068_03a2(1,(long *)&DAT_1628_03d8,(uint *)&UINT_1628_1628);
      FUN_1068_03a2(1,(long *)&DAT_1628_03dc,(uint *)&UINT_1628_1628);
    }
    else {
      FUN_15d8_a426((long)CONCAT22(in_DX,puVar2),(long)_DAT_1628_03d8);
    }
  }
  uVar4 = (ulong)(DAT_1628_03da | (uint)DAT_1628_03d8);
  if ((DAT_1628_03da | (uint)DAT_1628_03d8) != 0) {
    uVar4 = (ulong)(DAT_1628_03dc._2_2_ | (uint)(uint *)DAT_1628_03dc);
    if ((DAT_1628_03dc._2_2_ | (uint)(uint *)DAT_1628_03dc) != 0) {
      local_6 = DAT_1628_03dc;
      uVar7 = FUN_15e0_6326((undefined4 *)DAT_1628_03d8,DAT_1628_03da);
      uVar4 = uVar7 & 0xffff;
      iVar5 = (int)uVar7 + -1;
      if (-1 < iVar5) {
        iVar6 = iVar5 * 0x10;
        do {
          lVar8 = FUN_1580_0000();
          if (lVar8 != 0) {
            uVar3 = FUN_15e0_63aa(param_1,(undefined2 *)((int)&local_6 + 2),unaff_SS,(long)iVar5,
                                  (int *)_DAT_1628_03d8,(uint)((ulong)_DAT_1628_03d8 >> 0x10));
            uVar4 = (ulong)uVar3;
            local_7 = 1;
            break;
          }
          iVar5 = iVar5 + -1;
          iVar6 = iVar6 + -0x10;
          uVar4 = 0;
        } while (-1 < iVar6);
      }
    }
  }
  return (int)CONCAT31((int3)(uVar4 >> 8),local_7);
}


