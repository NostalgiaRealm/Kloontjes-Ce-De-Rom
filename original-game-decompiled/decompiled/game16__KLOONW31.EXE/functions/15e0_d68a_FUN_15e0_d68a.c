
/* ==== FUN_15e0_d68a @ 15e0:d68a ==== 
 * signature: undefined __stdcall16far FUN_15e0_d68a(int param_1, int param_2, undefined4 param_3, undefined4 * param_4)
 * body: 15e0:d68a-15e0:d849
 */

void __stdcall16far FUN_15e0_d68a(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 *puVar7;
  undefined1 uVar8;
  int aiStack_522 [257];
  int local_320 [257];
  byte local_11e [262];
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_e;
  int local_a;
  char local_7;
  undefined4 *local_6;
  undefined2 local_4;
  
  iVar3 = *(int *)*param_4;
  uVar8 = (undefined1)((uint)unaff_SS >> 8);
  FUN_1120_0a98((ulong)(uint)((iVar3 + 1) * 2),
                (undefined2 *)CONCAT13(uVar8,CONCAT12((char)unaff_SS,local_320)),(int *)*param_4);
  local_7 = '\x01';
  local_6 = (undefined4 *)0x1;
  if (0 < iVar3) {
    local_4 = 2;
    iVar4 = 2;
    iVar5 = 1;
    local_a = iVar3;
    do {
      FUN_15e0_d5f6((undefined2 *)CONCAT22(unaff_SS,local_11e),(undefined4 *)param_4,param_4._2_2_,
                    iVar5);
      FUN_11d8_0000((int *)CONCAT13(uVar8,CONCAT12((char)unaff_SS,&local_10)),
                    (byte *)CONCAT22(unaff_SS,local_11e));
      iVar3 = local_10;
      *(int *)((int)aiStack_522 + iVar4) = local_10;
      if ((iVar3 == 0) && (*(int *)((int)local_320 + iVar4) != 0)) {
        *(undefined2 *)((int)aiStack_522 + iVar4) = 1;
      }
      if (*(int *)((int)aiStack_522 + iVar4) != *(int *)((int)local_320 + iVar4)) {
        local_7 = '\0';
      }
      iVar4 = iVar4 + 2;
      iVar5 = iVar5 + 1;
    } while (iVar5 <= local_a);
  }
  if (local_7 == '\0') {
    local_14._2_2_ = (int)((ulong)param_3 >> 0x10);
    local_14._2_2_ = local_14._2_2_ + -1;
    local_14._0_2_ = (int)param_3;
    puVar2 = (undefined4 *)FUN_1498_0656(&local_6,CONCAT22(local_14._2_2_,(int)local_14));
    local_18 = *puVar2;
    iVar3 = *(int *)((int)puVar2 + 2);
    while (iVar3 != 0) {
      local_14._0_2_ = (int)local_18;
      local_14._2_2_ = (int)((ulong)local_18 >> 0x10);
      if (param_1 <= (int)local_14) {
        if ((int)local_14 != param_1) {
          return;
        }
        if (param_2 < local_14._2_2_) {
          return;
        }
      }
      local_14 = local_18;
      puVar7 = (undefined4 *)FUN_15e0_d0a4('\x01',local_18);
      iVar3 = (int)((ulong)puVar7 >> 0x10);
      local_e = (undefined4 *)CONCAT22(iVar3,(undefined4 *)local_e);
      if (iVar3 != 0 || (undefined4 *)puVar7 != (undefined4 *)0x0) {
        uVar6 = (undefined2)((ulong)*puVar7 >> 0x10);
        iVar3 = (int)*puVar7;
        puVar2 = (undefined4 *)*(undefined2 *)(iVar3 + 4);
        uVar6 = *(undefined2 *)(iVar3 + 6);
        local_10 = 1;
        puVar1 = puVar2;
        local_4 = uVar6;
        if (0 < *(int *)((int)*puVar7 + 2)) {
          do {
            local_6 = puVar1;
            local_e = puVar7;
            iVar3 = FUN_15e0_d64c((int *)CONCAT22(unaff_SS,local_320),
                                  *(int *)((int)*puVar2 + local_10 * 0x12 + -0xc));
            if (0 < iVar3) {
              *(int *)((int)*puVar2 + local_10 * 0x12 + -0xc) = aiStack_522[iVar3];
            }
            local_10 = local_10 + 1;
            puVar7 = local_e;
            puVar1 = local_6;
          } while (local_10 <= *(int *)((int)*local_e + 2));
        }
        iVar3 = FUN_1010_0052(local_14);
        local_4 = uVar6;
        FUN_1150_1094((ulong *)(ulong *)*(undefined4 *)(iVar3 + 0x10),
                      (int)((ulong)*(undefined4 *)(iVar3 + 0x10) >> 0x10));
        FUN_1150_0b7e('\x01',CONCAT22(uVar6,iVar3));
      }
      puVar2 = (undefined4 *)FUN_1498_0656(&local_6,local_14);
      local_18 = *puVar2;
      iVar3 = *(int *)((int)puVar2 + 2);
    }
  }
  return;
}


