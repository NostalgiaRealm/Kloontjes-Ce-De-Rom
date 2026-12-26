
/* ==== FUN_1608_6e94 @ 1608:6e94 ==== 
 * signature: undefined2 __stdcall16far FUN_1608_6e94(undefined4 * param_1, undefined2 param_2, long * param_3)
 * body: 1608:6e94-1608:6fbd
 */

undefined2 __stdcall16far FUN_1608_6e94(undefined4 *param_1,undefined2 param_2,long *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  int extraout_DX;
  uint uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  uint *puVar8;
  byte local_116 [262];
  int local_10;
  undefined4 local_e;
  int local_a;
  ulong local_8;
  int local_4;
  
  local_10 = -1;
  *param_1 = 0;
  FUN_1608_3190(0x104,(byte *)CONCAT22(unaff_SS,local_116),param_3);
  local_a = 0;
  local_4 = 0;
  iVar5 = extraout_DX;
  iVar2 = FUN_1008_6fd8();
  local_e = CONCAT22(iVar5,iVar2);
  if (iVar5 == 0 && iVar2 == 0) {
    uVar7 = FUN_1008_6f60();
    uVar6 = (uint)((ulong)uVar7 >> 0x10);
    local_a = (int)uVar7;
    uVar3 = FUN_1008_71c2();
    local_e = CONCAT22(uVar6,uVar3);
    uVar6 = uVar6 | uVar3;
    if (uVar6 == 0) {
      local_4 = FUN_1008_6fe2();
      uVar4 = FUN_1008_71c2();
      local_e = CONCAT22(uVar6,uVar4);
      if (local_4 != 0) {
        local_e = 0;
        local_8 = GLOBALSIZE(0x1008,local_4);
        if (local_8 != 0) {
          puVar8 = FUN_1078_039c(local_8);
          *(uint **)param_1 = (uint *)puVar8;
          *(undefined2 *)((int)param_1 + 2) = (int)((ulong)puVar8 >> 0x10);
          iVar5 = FUN_1088_020c();
          local_e = (long)iVar5;
          if (iVar5 == 0) {
            puVar1 = (undefined2 *)GLOBALLOCK((undefined1 *)&DAT_1628_1088,local_4);
            FUN_1120_0a98(local_8,*(undefined2 **)*param_1,puVar1);
            GLOBALUNLOCK((undefined2 *)&DAT_1628_1120,local_4);
          }
        }
      }
    }
  }
  if (local_4 != 0) {
    GLOBALFREE();
  }
  if (local_a != 0) {
    FUN_1008_6e66();
  }
  if (local_10 != -1) {
    FUN_1008_6e34();
  }
  return (undefined2)local_e;
}


