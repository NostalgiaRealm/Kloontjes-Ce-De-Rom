
/* ==== FUN_15d8_73ca @ 15d8:73ca ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_73ca(undefined4 * param_1, long param_2, int param_3, undefined2 param_4)
 * body: 15d8:73ca-15d8:740c;15d8:740e-15d8:74c1
 */

undefined4 __stdcall16far
FUN_15d8_73ca(undefined4 *param_1,long param_2,int param_3,undefined2 param_4)

{
  uint *puVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  undefined2 unaff_SS;
  bool bVar9;
  undefined4 uVar10;
  int local_a;
  undefined4 local_6;
  
  local_6 = 0;
  uVar10 = FUN_15d8_7390((undefined4 *)CONCAT22(unaff_SS,&local_6),param_2);
  if ((int)((ulong)uVar10 >> 0x10) != 0 || (int)uVar10 != 0) {
    if (*(char *)(param_3 + 0x5f2b) == '\0') {
      local_a = param_3 + (int)param_2 * 0x18;
      iVar4 = local_a + 0x90;
    }
    else {
      local_a = param_3 + (int)param_2 * 0x18;
      iVar4 = local_a + 0x1020;
    }
    *(undefined4 *)(iVar4 + 4) = *param_1;
    if (*(char *)(param_3 + 0x5f2b) == '\0') {
      puVar5 = (undefined1 *)(local_a + 0x90);
    }
    else {
      puVar5 = (undefined1 *)(local_a + 0x1020);
    }
    *puVar5 = 0x10;
    if ((*(char *)(param_3 + 0x5f2b) != '\0') && (param_2 + 5 < 0x80)) {
      uVar3 = param_2 + 5;
      iVar4 = (int)(uVar3 >> 0x10);
      uVar2 = (uint)(CONCAT12((iVar4 >> 2 & 1U) != 0,
                              (int)(CONCAT12((iVar4 >> 1 & 1U) != 0,
                                             (int)(CONCAT12((uVar3 & 0x10000) != 0,(int)uVar3) >> 1)
                                            ) >> 1)) >> 1) & 0xfffc;
      uVar6 = 1;
      uVar8 = 0;
      for (bVar7 = (char)param_2 + 5U & 0x1f; bVar7 != 0; bVar7 = bVar7 - 1) {
        bVar9 = CARRY2(uVar6,uVar6);
        uVar6 = uVar6 * 2;
        uVar8 = uVar8 * 2 + (uint)bVar9;
      }
      puVar1 = (uint *)(param_3 + uVar2 + 0x2f38);
      *puVar1 = *puVar1 | uVar6;
      puVar1 = (uint *)(param_3 + uVar2 + 0x2f3a);
      *puVar1 = *puVar1 | uVar8;
    }
  }
  return local_6;
}


