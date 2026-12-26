
/* ==== FUN_1320_0db4 @ 1320:0db4 ==== 
 * signature: undefined __stdcall16far FUN_1320_0db4(uint param_1)
 * body: 1320:0db4-1320:0dde;1320:0de0-1320:0dee;1320:0df0-1320:0eeb
 */

void __stdcall16far FUN_1320_0db4(uint param_1)

{
  uint *puVar1;
  bool bVar2;
  undefined2 uVar3;
  undefined1 extraout_AH;
  int iVar4;
  int *piVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 *puVar7;
  long lVar8;
  uint local_a;
  int local_8;
  undefined2 local_6;
  int local_4;
  
  local_8 = 0;
  if (param_1 == 0xffff) {
    param_1 = *(uint *)((int)*(undefined4 *)&DAT_1628_0b8a + 0xe8);
    uVar3 = FUN_1320_07bc(param_1);
  }
  else if (param_1 == 0) {
    uVar3 = *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0b8a + 0x86);
  }
  else {
    uVar3 = FUN_1320_07bc(param_1);
    bVar2 = FUN_1320_07ea(param_1);
    local_8 = CONCAT11(extraout_AH,bVar2);
  }
  local_a = param_1 & 0xff;
  if (*(int *)&DAT_1628_0b88 == 0) {
    *(undefined2 *)0xb8e = 0;
    local_6 = uVar3;
    if (((*(int *)((int)*(undefined4 *)&DAT_1628_0b8a + 700) != 0) &&
        (local_4 = FUN_1320_0644(param_1), -1 < local_4)) && (local_8 != 0)) {
      puVar7 = (undefined4 *)FUN_1320_060e(local_4);
      lVar8 = FUN_1320_0000((int)*puVar7,(int)((ulong)*puVar7 >> 0x10));
      if (lVar8 != 0) {
        uVar3 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0b8a >> 0x10);
        piVar5 = (int *)((int)*(undefined4 *)&DAT_1628_0b8a + 0x2c0);
        if (*piVar5 == 0) {
          return;
        }
        local_a = *piVar5 - 1;
        *piVar5 = 0;
      }
    }
    if (((param_1 != 0xffff) && (local_a == 0xff)) &&
       (iVar4 = FUN_1320_27d8((int *)CONCAT22(unaff_SS,&local_a),local_6), iVar4 == 0)) {
      local_6 = 0;
    }
    uVar3 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0b8a >> 0x10);
    iVar4 = (int)*(undefined4 *)&DAT_1628_0b8a;
    *(undefined2 *)(iVar4 + 0x12e) = local_6;
    *(undefined2 *)(iVar4 + 0x130) = 0;
    if (local_8 == 0) {
      FUN_1320_1584(*(int *)((int)*(undefined4 *)&DAT_1628_0b8a + 0x12e));
    }
    uVar6 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0b8a >> 0x10);
    iVar4 = (int)*(undefined4 *)&DAT_1628_0b8a;
    uVar3 = *(undefined2 *)(iVar4 + 0x12e);
    *(undefined2 *)(iVar4 + 0x12e) = 0;
    *(undefined2 *)(iVar4 + 0x130) = uVar3;
    puVar1 = (uint *)((int)*(undefined4 *)&DAT_1628_0b8a + 0x12e);
    *puVar1 = *puVar1 | local_a + 1;
    FUN_1310_0502(1);
  }
  else {
    *(uint *)0xb8e = param_1;
  }
  return;
}


