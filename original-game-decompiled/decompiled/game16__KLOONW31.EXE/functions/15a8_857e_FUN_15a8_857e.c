
/* ==== FUN_15a8_857e @ 15a8:857e ==== 
 * signature: undefined __stdcall16far FUN_15a8_857e(undefined2 * param_1, undefined2 * param_2)
 * body: 15a8:857e-15a8:86d9
 */

void __stdcall16far FUN_15a8_857e(undefined2 *param_1,undefined2 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined2 uVar9;
  uint uVar10;
  undefined2 uVar11;
  
  uVar2 = DAT_1628_2b00;
  uVar1 = DAT_1628_2ae8;
  if (DAT_1628_2c22 != 0) {
    uVar9 = (undefined2)((ulong)param_2 >> 0x10);
    puVar8 = (undefined2 *)param_2;
    uVar11 = (undefined2)((ulong)param_1 >> 0x10);
    puVar7 = (undefined2 *)param_1;
    iVar6 = DAT_1628_2c22;
    if ((CARRY2((uint)puVar7,DAT_1628_2c22 << 2)) || (CARRY2((uint)puVar8,DAT_1628_2c22 << 2))) {
      while( true ) {
        uVar3 = (uint)((ulong)param_1 >> 0x10);
        puVar7 = (undefined2 *)param_1;
        uVar10 = (uint)((ulong)param_2 >> 0x10);
        puVar8 = (undefined2 *)param_2;
        uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)((undefined2 *)0xfffe < puVar7);
        uVar4 = (uVar3 & 0x1fff | (uVar3 >> 0xd) << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar7 + 1));
        uVar5 = (ulong)CONCAT12(*(undefined1 *)(puVar7 + 1),
                                CONCAT11(*(undefined1 *)((int)puVar7 + 1),*(undefined1 *)param_1));
        if (uVar5 == 0) {
          uVar5 = uVar2;
        }
        if (uVar5 == uVar1) {
          uVar3 = (uVar10 >> 3 | uVar10 << 0xd) + (uint)((undefined2 *)0xfffc < puVar8);
          uVar3 = uVar3 * 8 | uVar3 >> 0xd;
        }
        else {
          *(char *)param_2 = (char)uVar5;
          uVar3 = (uVar10 >> 3 | uVar10 << 0xd) + (uint)((undefined2 *)0xfffe < puVar8);
          *(undefined1 *)((int)puVar8 + 1) = (char)(uVar5 >> 8);
          uVar3 = (uVar3 & 0x1fff | (uVar3 >> 0xd) << 0xd) +
                  (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar8 + 1));
          *(char *)(puVar8 + 1) = (char)(uVar5 >> 0x10);
          uVar3 = (uVar3 & 0x1fff | (uVar3 >> 0xd) << 0xd) +
                  (uint)((undefined2 *)0xfffe < puVar8 + 1);
          uVar3 = uVar3 * 8 | uVar3 >> 0xd;
          *(undefined1 *)((int)puVar8 + 3) = (char)(uVar5 >> 0x18);
        }
        if (iVar6 + -1 == 0) break;
        uVar4 = (uVar4 & 0x1fff | (uVar4 >> 0xd) << 0xd) + (uint)((undefined2 *)0xfffe < puVar7 + 1)
                + (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar7 + 3));
        param_1 = (undefined2 *)CONCAT22(uVar4 * 8 | uVar4 >> 0xd,puVar7 + 2);
        uVar3 = (uVar3 >> 3 | uVar3 << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar8 + 3));
        param_2 = (undefined2 *)CONCAT22(uVar3 * 8 | uVar3 >> 0xd,puVar8 + 2);
        iVar6 = iVar6 + -1;
      }
    }
    else {
      while( true ) {
        uVar5 = (ulong)CONCAT12(*(undefined1 *)(puVar7 + 1),*puVar7);
        if ((ulong)CONCAT12(*(undefined1 *)(puVar7 + 1),*puVar7) == 0) {
          uVar5 = uVar2;
        }
        if (uVar5 != uVar1) {
          *puVar8 = (int)uVar5;
          puVar8[1] = (int)(uVar5 >> 0x10);
        }
        iVar6 = iVar6 + -1;
        if (iVar6 == 0) break;
        puVar7 = puVar7 + 2;
        puVar8 = puVar8 + 2;
      }
    }
  }
  return;
}


