
/* ==== FUN_1328_0d68 @ 1328:0d68 ==== 
 * signature: undefined __stdcall16far FUN_1328_0d68(undefined4 * param_1, undefined4 * param_2)
 * body: 1328:0d68-1328:0dce;1328:0dd0-1328:0eb3
 */

void __stdcall16far FUN_1328_0d68(undefined4 *param_1,undefined4 *param_2)

{
  sqword sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined2 unaff_CS;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined2 unaff_SS;
  undefined2 uVar8;
  undefined2 *puVar9;
  undefined1 local_20 [2];
  undefined2 local_1e;
  int local_1c;
  int local_1a;
  byte local_18;
  undefined1 local_17;
  int local_12;
  ulong local_10;
  uint local_c;
  uint uStack_a;
  undefined2 *local_8;
  int local_6;
  int local_4;
  
  local_12 = 0;
  local_6 = 0;
  local_4 = 0;
  local_c = 0;
  uStack_a = 0;
  puVar7 = (undefined2 *)*(undefined2 *)((int)*param_2 + 0x38);
  local_8 = puVar7;
  iVar2 = GETOBJECT(unaff_CS,local_20,unaff_SS,0xe);
  uVar3 = local_c;
  if (iVar2 == 0) {
    *(undefined2 *)((int)*param_1 + 0x34) = 0;
    puVar9 = (undefined2 *)0x1778;
    puVar6 = (undefined2 *)0x1778;
    uVar8 = 0xdb1;
    DELETEOBJECT(0x1778,local_8);
    *(undefined2 *)((int)*param_1 + 0x38) = 0;
    *(undefined2 *)((int)*param_1 + 0x3a) = 0;
    uVar3 = local_c;
  }
  else {
    sVar1 = (qword)(ulong)((long)(int)(uint)local_18 * (long)local_1c) *
            (qword)(ulong)(long)local_1a;
    uVar4 = (uint)((qword)sVar1 >> 0x20);
    local_10 = (ulong)sVar1;
    uVar8 = (undefined2)sVar1;
    puVar9 = (undefined2 *)((qword)sVar1 >> 0x10);
    puVar6 = (undefined2 *)&DAT_1628_1078;
    local_6 = FUN_1078_031e(local_10,2);
    if (local_6 != 0) {
      puVar9 = (undefined2 *)&DAT_1628_1078;
      puVar6 = (undefined2 *)0x1778;
      uVar8 = 0xe05;
      uVar3 = GLOBALLOCK((undefined2 *)&DAT_1628_1078,local_6,puVar7);
      uVar5 = uVar4 | uVar3;
      uStack_a = uVar4;
      if (uVar5 != 0) {
        uVar8 = (undefined2)(local_10 >> 0x10);
        puVar6 = (undefined2 *)0x1778;
        puVar9 = local_8;
        iVar2 = GETBITMAPBITS(0x1778,uVar3,uVar4,(int)local_10,uVar8);
        if (uVar5 != 0 || iVar2 != 0) {
          puVar6 = (undefined2 *)0x1778;
          local_4 = CREATEBITMAP(0x1778,uVar3,uStack_a,local_17,local_18,local_1c);
          uVar8 = local_1e;
          if (local_4 != 0) {
            *(undefined2 *)((int)*param_1 + 0x34) = *(undefined2 *)((int)*param_2 + 0x34);
            *(int *)((int)*param_1 + 0x38) = local_4;
            puVar6 = (undefined2 *)0x1270;
            FUN_1270_02c8(0,DAT_1628_0da2,*(int *)((int)*param_2 + 0x36));
            local_12 = 1;
            uVar8 = local_1e;
          }
        }
      }
    }
  }
  puVar7 = puVar6;
  if (uStack_a != 0 || uVar3 != 0) {
    puVar7 = (undefined2 *)0x1778;
    GLOBALUNLOCK(puVar6,local_6,uVar8,puVar9);
  }
  if (local_6 != 0) {
    puVar7 = (undefined2 *)0x10c0;
    FUN_10c0_056a(local_6);
  }
  if ((local_12 == 0) && (local_4 != 0)) {
    DELETEOBJECT(puVar7,local_4);
  }
  return;
}


