
/* ==== FUN_15a8_7d77 @ 15a8:7d77 ==== 
 * signature: undefined __stdcall16far FUN_15a8_7d77(undefined2 * param_1, undefined2 * param_2)
 * body: 15a8:7d77-15a8:7eb9
 */

void __stdcall16far FUN_15a8_7d77(undefined2 *param_1,undefined2 *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  
  uVar4 = DAT_1628_2ae8;
  if (DAT_1628_2c22 != 0) {
    uVar10 = (undefined2)((ulong)param_2 >> 0x10);
    puVar9 = (undefined2 *)param_2;
    uVar11 = (undefined2)((ulong)param_1 >> 0x10);
    puVar8 = (undefined2 *)param_1;
    iVar7 = DAT_1628_2c22;
    if ((CARRY2((uint)puVar8,DAT_1628_2c22 << 2)) || (CARRY2((uint)puVar9,DAT_1628_2c22 << 2))) {
      while( true ) {
        uVar5 = (uint)((ulong)param_1 >> 0x10);
        puVar8 = (undefined2 *)param_1;
        uVar6 = (uint)((ulong)param_2 >> 0x10);
        puVar9 = (undefined2 *)param_2;
        uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)((undefined2 *)0xfffe < puVar8);
        uVar2 = *(undefined1 *)((int)puVar8 + 1);
        uVar5 = (uVar5 & 0x1fff | (uVar5 >> 0xd) << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar8 + 1));
        uVar3 = *(undefined1 *)(puVar8 + 1);
        if (CONCAT12(uVar3,CONCAT11(uVar2,*(undefined1 *)param_1)) == uVar4) {
          uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)((undefined2 *)0xfffc < puVar9);
          uVar6 = uVar6 * 8 | uVar6 >> 0xd;
        }
        else {
          *(undefined1 *)param_2 = *(undefined1 *)param_1;
          uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)((undefined2 *)0xfffe < puVar9);
          *(undefined1 *)((int)puVar9 + 1) = uVar2;
          uVar6 = (uVar6 & 0x1fff | (uVar6 >> 0xd) << 0xd) +
                  (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar9 + 1));
          *(undefined1 *)(puVar9 + 1) = uVar3;
          uVar6 = (uVar6 & 0x1fff | (uVar6 >> 0xd) << 0xd) +
                  (uint)((undefined2 *)0xfffe < puVar9 + 1);
          uVar6 = uVar6 * 8 | uVar6 >> 0xd;
          *(undefined1 *)((int)puVar9 + 3) = 0;
        }
        if (iVar7 + -1 == 0) break;
        uVar5 = (uVar5 & 0x1fff | (uVar5 >> 0xd) << 0xd) + (uint)((undefined2 *)0xfffe < puVar8 + 1)
                + (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar8 + 3));
        param_1 = (undefined2 *)CONCAT22(uVar5 * 8 | uVar5 >> 0xd,puVar8 + 2);
        uVar5 = (uVar6 >> 3 | uVar6 << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar9 + 3));
        param_2 = (undefined2 *)CONCAT22(uVar5 * 8 | uVar5 >> 0xd,puVar9 + 2);
        iVar7 = iVar7 + -1;
      }
    }
    else {
      while( true ) {
        bVar1 = *(byte *)(puVar8 + 1);
        if (CONCAT12(bVar1,*puVar8) != uVar4) {
          *puVar9 = *puVar8;
          puVar9[1] = (uint)bVar1;
        }
        iVar7 = iVar7 + -1;
        if (iVar7 == 0) break;
        puVar8 = puVar8 + 2;
        puVar9 = puVar9 + 2;
      }
    }
  }
  return;
}


