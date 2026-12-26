
/* ==== FUN_15a8_5dc5 @ 15a8:5dc5 ==== 
 * signature: undefined __stdcall16far FUN_15a8_5dc5(undefined2 param_1, undefined1 * param_2, undefined2 * param_3)
 * body: 15a8:5dc5-15a8:5ebe
 */

void __stdcall16far FUN_15a8_5dc5(undefined2 param_1,undefined1 *param_2,undefined2 *param_3)

{
  ulong uVar1;
  uint uVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 in_EAX;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined2 *puVar10;
  undefined2 uVar11;
  bool bVar12;
  ulong local_6;
  
  uVar1 = DAT_1628_2af4;
  puVar10 = (undefined2 *)param_3;
  uVar11 = (undefined2)((ulong)param_3 >> 0x10);
  uVar2 = (uint)((ulong)param_2 >> 0x10);
  if (DAT_1628_2c1e < DAT_1628_2c20) {
    puVar8 = (undefined1 *)param_2 + 1;
    uVar2 = (uVar2 >> 3 | uVar2 << 0xd) + (uint)((undefined1 *)0xfffe < (undefined1 *)param_2);
    uVar2 = uVar2 * 8 | uVar2 >> 0xd;
    uVar3 = CONCAT11(*puVar8,*param_2);
    iVar6 = DAT_1628_2c1e - 1;
    uVar7 = DAT_1628_2af0;
    while( true ) {
      do {
        *puVar10 = uVar3;
        puVar10 = puVar10 + 1;
        bVar12 = uVar1 <= uVar7;
        uVar7 = uVar7 - uVar1;
      } while (bVar12 && uVar7 != 0);
      uVar7 = uVar7 + 0x10000;
      if (iVar6 == 0) break;
      puVar9 = puVar8 + 1;
      uVar4 = (uVar2 >> 3 | uVar2 << 0xd) + (uint)((undefined1 *)0xfffe < puVar8);
      puVar8 = puVar8 + 2;
      uVar2 = (uVar4 & 0x1fff | (uVar4 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar9);
      uVar2 = uVar2 * 8 | uVar2 >> 0xd;
      uVar3 = CONCAT11(*puVar8,*puVar9);
      iVar6 = iVar6 + -1;
    }
    return;
  }
  local_6 = 0;
  uVar7 = DAT_1628_2af0;
  uVar2 = DAT_1628_2c20;
  do {
    uVar4 = (uint)((ulong)param_2 >> 0x10);
    puVar8 = (undefined1 *)param_2;
    uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)((undefined1 *)0xfffe < puVar8);
    uVar3 = CONCAT11(puVar8[1],*param_2);
    uVar5 = CONCAT22((int)((ulong)in_EAX >> 0x10),uVar3);
    if (local_6 < uVar5) {
      local_6 = uVar5;
    }
    bVar12 = uVar7 < uVar1;
    uVar7 = uVar7 - uVar1;
    if (bVar12 || uVar7 == 0) {
      *puVar10 = uVar3;
      uVar2 = uVar2 - 1;
      if (uVar2 == 0) {
        return;
      }
      uVar7 = uVar7 + 0x10000;
      puVar10 = puVar10 + 1;
      local_6 = 0;
    }
    uVar4 = (uVar4 & 0x1fff | (uVar4 >> 0xd) << 0xd) + (uint)((undefined1 *)0xfffe < puVar8 + 1);
    param_2 = (undefined1 *)CONCAT22(uVar4 * 8 | uVar4 >> 0xd,puVar8 + 2);
  } while( true );
}


