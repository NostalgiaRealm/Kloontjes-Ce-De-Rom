
/* ==== FUN_1348_061a @ 1348:061a ==== 
 * signature: undefined __cdecl16far FUN_1348_061a(void)
 * body: 1348:061a-1348:06da
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1348_061a(void)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 uVar9;
  char local_3a [40];
  undefined4 local_12;
  undefined4 local_e;
  int local_a;
  undefined4 local_8;
  int local_4;
  
  uVar9 = CONCAT22(local_8._2_2_,(undefined2)local_8);
  local_a = 0;
  if (0 < DAT_1628_0e40) {
    local_4 = 0;
    do {
      iVar3 = *(int *)((int)_DAT_1628_0e3c + local_4);
      if ((iVar3 == 0) || (iVar3 == 1)) {
        local_8 = uVar9;
        if ((iVar3 == 0) || (iVar3 == 1)) {
          FUN_1298_070a((undefined4 *)CONCAT22(unaff_SS,&local_12),
                        (undefined4 *)CONCAT22(unaff_SS,&local_e),
                        (undefined4 *)CONCAT22(unaff_SS,local_3a),iVar3);
        }
        iVar3 = FUN_1078_031e(0x40,2);
        uVar9 = GLOBALLOCK((undefined2 *)&DAT_1628_1078,iVar3);
        local_8 = uVar9;
        uVar8 = (undefined2)((ulong)_DAT_1628_0e3c >> 0x10);
        iVar3 = (int)_DAT_1628_0e3c;
        *(undefined2 *)(iVar3 + local_4 + 6) = (int)uVar9;
        *(undefined2 *)(iVar3 + local_4 + 8) = (int)((ulong)uVar9 >> 0x10);
        uVar8 = (undefined2)((ulong)_DAT_1628_0e3c >> 0x10);
        pcVar7 = (char *)*(undefined2 *)((int)_DAT_1628_0e3c + local_4 + 6);
        uVar8 = *(undefined2 *)((int)_DAT_1628_0e3c + local_4 + 8);
        pcVar6 = local_3a;
        uVar4 = 0xffff;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar1 = pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (*pcVar1 != '\0');
        uVar4 = ~uVar4;
        pcVar6 = pcVar6 + -uVar4;
        for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
          pcVar2 = pcVar7;
          pcVar7 = pcVar7 + 2;
          pcVar1 = pcVar6;
          pcVar6 = pcVar6 + 2;
          *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
        }
        for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
          pcVar2 = pcVar7;
          pcVar7 = pcVar7 + 1;
          pcVar1 = pcVar6;
          pcVar6 = pcVar6 + 1;
          *pcVar2 = *pcVar1;
        }
      }
      local_4 = local_4 + 0xc;
      local_a = local_a + 1;
    } while (local_a < DAT_1628_0e40);
  }
  return;
}


