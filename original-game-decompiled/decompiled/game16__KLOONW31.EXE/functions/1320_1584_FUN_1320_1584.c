
/* ==== FUN_1320_1584 @ 1320:1584 ==== 
 * signature: undefined __stdcall16far FUN_1320_1584(int param_1)
 * body: 1320:1584-1320:1600;1320:1602-1320:1630;1320:1632-1320:1658
 */

void __stdcall16far FUN_1320_1584(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined2 local_8;
  int local_4;
  
  if (param_1 != 0) {
    local_4 = 0;
    uVar3 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0b8a >> 0x10);
    iVar2 = (int)*(undefined4 *)&DAT_1628_0b8a;
    if (0 < *(int *)(iVar2 + 0x84)) {
      piVar1 = (int *)(iVar2 + 0x86);
      do {
        if (*piVar1 == param_1) break;
        piVar1 = piVar1 + 1;
        local_4 = local_4 + 1;
      } while (local_4 < *(int *)((int)*(undefined4 *)&DAT_1628_0b8a + 0x84));
    }
    uVar3 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0b8a >> 0x10);
    iVar2 = (int)*(undefined4 *)&DAT_1628_0b8a;
    if (*(int *)(iVar2 + 0x84) == local_4) {
      param_1 = 0;
    }
    if (*(int *)&DAT_1628_042c == 0) {
      local_4 = local_4 + 1;
    }
    if (local_4 == 0) {
      local_4 = *(int *)(iVar2 + 0x84);
    }
  }
  if (param_1 == 0) {
    uVar3 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0b8a >> 0x10);
    iVar2 = (int)*(undefined4 *)&DAT_1628_0b8a;
    local_4 = *(int *)(iVar2 + 0x82);
    *(undefined2 *)(iVar2 + 0x82) = 0;
    local_8 = 0x400;
  }
  else {
    *(int *)((int)*(undefined4 *)&DAT_1628_0b8a + 0x82) = local_4;
    local_8 = 0x480;
  }
  if (local_4 != 0) {
    iVar2 = GETMENUITEMCOUNT();
    HILITEMENUITEM(0x1778,local_8,
                   (uint)(iVar2 != *(int *)((int)*(undefined4 *)&DAT_1628_0b8a + 0x84)) + local_4 +
                   -1,*(undefined2 *)&DAT_1628_2526);
  }
  *(int *)*(undefined4 *)0x2a9c = param_1;
  return;
}


