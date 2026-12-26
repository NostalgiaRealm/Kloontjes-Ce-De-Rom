
/* ==== FUN_10d8_0382 @ 10d8:0382 ==== 
 * signature: ulong __stdcall16far FUN_10d8_0382(undefined2 param_1, char param_2, undefined4 param_3)
 * body: 10d8:0382-10d8:0450;10d8:0452-10d8:052b
 */

ulong __stdcall16far FUN_10d8_0382(undefined2 param_1,char param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  undefined3 extraout_var;
  undefined2 in_DX;
  ulong *puVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  ulong uVar11;
  int local_28;
  int local_26;
  int local_24;
  int local_22;
  int local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  undefined4 local_18;
  uint local_14;
  int local_12;
  int local_10;
  int local_e;
  char local_c;
  char cStack_b;
  int local_a;
  undefined2 uStack_8;
  ulong *local_6;
  
  iVar6 = FUN_1010_0052(param_3);
  uStack_8 = in_DX;
  cVar5 = FUN_1608_43da((int)*(char *)(iVar6 + 0xe));
  uVar11 = CONCAT31(extraout_var,cVar5);
  if (cVar5 != '\0') {
    uVar7 = FUN_1040_09ec((uint *)CONCAT22(unaff_SS,&local_14),param_3);
    uVar11 = (ulong)uVar7;
    if ((char)uVar7 != '\0') {
      local_6 = (ulong *)*(undefined4 *)(iVar6 + 0x10);
      uVar11 = 0;
      if (local_6 != (ulong *)0x0) {
        local_a = iVar6;
        FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_18));
        FUN_1610_513c(local_a,uStack_8);
        local_1a = (int)((ulong)*(undefined4 *)(local_a + 0x2a) >> 0x10);
        local_1e = (int)((ulong)*(undefined4 *)(local_a + 0x26) >> 0x10);
        local_e = local_1a - local_1e;
        local_1c = (int)*(undefined4 *)(local_a + 0x2a);
        local_20 = (int)*(undefined4 *)(local_a + 0x26);
        local_10 = local_1c - local_20;
        iVar6 = (int)((ulong)local_6 >> 0x10);
        puVar8 = (ulong *)local_6;
        uVar1 = **(undefined4 **)local_6;
        uVar2 = (*(undefined4 **)local_6)[1];
        local_22 = (int)((ulong)uVar2 >> 0x10);
        local_26 = (int)((ulong)uVar1 >> 0x10);
        local_24 = (int)uVar2;
        local_28 = (int)uVar1;
        local_12 = local_24 - local_28;
        if ((param_2 == '\0') && (local_22 - local_26 == local_e)) {
          local_c = '\0';
        }
        else {
          local_c = '\x01';
        }
        cStack_b = '\0';
        if ((param_2 != '\0') || (local_12 != local_10)) {
          cStack_b = '\x01';
        }
        if (local_c != '\0') {
          uVar10 = (undefined2)(*local_6 >> 0x10);
          iVar9 = (int)*local_6;
          *(int *)(iVar9 + 6) = *(int *)(iVar9 + 2) + local_e;
        }
        if (cStack_b != '\0') {
          piVar4 = (int *)*local_6;
          ((int *)piVar4)[2] = *piVar4 + local_10;
        }
        if ((local_c != '\0') || (cStack_b != '\0')) {
          puVar3 = *(undefined4 **)local_6;
          uVar10 = *(undefined2 *)((int)puVar8 + 2);
          puVar3[2] = *puVar3;
          puVar3[3] = puVar3[1];
          FUN_1150_1094(puVar8,iVar6);
        }
        cStack_b = FUN_1150_0b7e(*(char *)(local_a + 0x1b) == '\0',CONCAT22(uStack_8,local_a));
        FUN_10d8_004a(*(int *)((int)*(undefined4 *)0x4660 + 0x5f0c),(int)*(undefined4 *)0x4660,
                      (int)((ulong)*(undefined4 *)0x4660 >> 0x10));
        FUN_1608_6fbe((int)local_18,(uint *)((ulong)local_18 >> 0x10));
        uVar11 = FUN_1040_0814(local_14,param_3);
        in_DX = (undefined2)(uVar11 >> 0x10);
        uVar11 = uVar11 & 0xffff;
        if ((cStack_b != '\0') || (local_c != '\0')) {
          return CONCAT22(in_DX,(int)CONCAT31((int3)(uVar11 >> 8),1));
        }
      }
    }
  }
  return CONCAT22(in_DX,(int)(uVar11 & 0xffffff00));
}


