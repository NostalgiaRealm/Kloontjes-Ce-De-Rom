
/* ==== FUN_15c0_e3c8 @ 15c0:e3c8 ==== 
 * signature: undefined2 __stdcall16far FUN_15c0_e3c8(undefined4 param_1, int param_2, undefined2 param_3, int * param_4, int * param_5)
 * body: 15c0:e3c8-15c0:e4ee
 */

undefined2 __stdcall16far
FUN_15c0_e3c8(undefined4 param_1,int param_2,undefined2 param_3,int *param_4,int *param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 extraout_AH;
  undefined1 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined4 local_12;
  uint local_e [2];
  int local_a;
  undefined1 local_8;
  char local_7;
  undefined4 *local_6;
  
  local_12 = 0;
  local_6 = (undefined4 *)ZEXT24((undefined4 *)local_6);
  local_8 = 1;
  local_7 = '\0';
  if ((*(int *)(param_2 + 0x14) == 0) && (*(int *)(param_2 + 0x16) == 0)) {
    FUN_1040_09ec((uint *)CONCAT22(unaff_SS,local_e),param_1);
    if (*(int *)0x4656 != 0) {
      *(undefined2 *)0x4656 = 0;
      goto LAB_15c0_e4bf;
    }
    local_7 = '\x01';
  }
  iVar5 = *(int *)(param_2 + 0x14);
  local_a = *(int *)(param_2 + 0x16);
  local_6 = (undefined4 *)FUN_15d0_f42c((undefined2 *)CONCAT22(unaff_SS,&local_12));
  if (local_6 != (undefined4 *)0x0) {
    FUN_15d0_f004('\x01',(int)param_1,iVar5,local_a,(undefined4 *)local_6,
                  (int)((ulong)local_6 >> 0x10));
    do {
      do {
        uVar3 = FUN_1030_0044((int)(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10));
        if ((char)uVar3 != '\0') goto LAB_15c0_e4c3;
        FUN_1078_0714(local_6);
        uVar9 = (undefined2)((ulong)local_6 >> 0x10);
        puVar6 = (undefined4 *)local_6;
      } while (*(int *)((int)puVar6 + 0x5f1a) < 1);
      puVar7 = puVar6 + 6;
      puVar8 = puVar6 + 0x3ea;
      for (iVar5 = 0x2f4; iVar5 != 0; iVar5 = iVar5 + -1) {
        puVar2 = puVar8;
        puVar8 = puVar8 + 1;
        puVar1 = puVar7;
        puVar7 = puVar7 + 1;
        *puVar2 = *puVar1;
      }
      FUN_1600_37ea((int)param_1,local_6);
      iVar5 = FUN_15c0_e704((undefined4 *)
                            CONCAT22((int)((ulong)local_6 >> 0x10),(undefined4 *)local_6 + 3000),
                            (int)(puVar6 + 0x3ea),uVar9,param_4,param_5);
    } while ((char)iVar5 != '\0');
  }
LAB_15c0_e4bf:
  local_8 = 0;
LAB_15c0_e4c3:
  if (local_7 != '\0') {
    FUN_1040_0814(local_e[0],param_1);
  }
  uVar4 = 0;
  if (local_12._2_2_ != 0 || (int)local_12 != 0) {
    FUN_15d0_f44c(local_12);
    uVar4 = extraout_AH;
  }
  return CONCAT11(uVar4,local_8);
}


