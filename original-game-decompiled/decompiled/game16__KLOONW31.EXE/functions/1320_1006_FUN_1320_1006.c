
/* ==== FUN_1320_1006 @ 1320:1006 ==== 
 * signature: undefined __stdcall16far FUN_1320_1006(int * param_1)
 * body: 1320:1006-1320:10a2;1320:10a4-1320:1122
 */

void __stdcall16far FUN_1320_1006(int *param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined2 unaff_SS;
  undefined4 local_14;
  undefined2 local_10;
  int local_e;
  uint local_c;
  int local_a;
  uint local_8;
  undefined4 local_6;
  
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_14));
  FUN_1608_6fbe(-0x768,(uint *)&UINT_1628_1620);
  iVar5 = (int)((ulong)param_1 >> 0x10);
  iVar1 = *param_1;
  local_c = ((int *)param_1)[1];
  local_6 = (code *)FUN_1320_0000(iVar1,local_c);
  *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0b8a + 0x2be) = 0;
  if (local_6 == (code *)0x0) {
    pbVar2 = (byte *)((uint)*(byte *)(iVar1 + 0xe) + iVar1 + 0xf);
    local_6 = (code *)((ulong)local_c << 0x10);
    local_a = 0;
    local_8 = 0;
    uVar4 = local_8;
    if (*pbVar2 != 0) {
      uVar4 = 0;
      local_e = iVar1;
      do {
        uVar3 = FUN_1270_0fda();
        uVar4 = (uVar3 - uVar4 & ~-(uint)(uVar3 < uVar4)) + uVar4;
        local_a = local_a + 1;
        pbVar2 = pbVar2 + *pbVar2 + 5;
        iVar1 = local_e;
      } while (*pbVar2 != 0);
    }
    local_8 = uVar4;
    *(int *)(iVar1 + 2) = local_8 + 0x18;
    *(int *)(iVar1 + 4) = local_a * *(int *)0x76;
  }
  else {
    iVar1 = FUN_1320_0682((int)(int *)param_1,iVar5);
    *(int *)((int)*(undefined4 *)&DAT_1628_0b8a + 0x2be) = iVar1;
    local_10 = 0;
    (*(code *)local_6)((uint *)&UINT_1628_1608,&local_10);
  }
  FUN_1608_6fbe((int)local_14,(uint *)((ulong)local_14 >> 0x10));
  return;
}


