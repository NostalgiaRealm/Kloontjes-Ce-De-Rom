
/* ==== FUN_00401627 @ 00401627 ==== 
 * signature: undefined __stdcall FUN_00401627(int * param_1, uint * param_2, short param_3, char param_4)
 * body: 00401627-004018e2
 */

void FUN_00401627(int *param_1,uint *param_2,short param_3,char param_4)

{
  int iVar1;
  short *psVar2;
  char cVar3;
  byte bVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint *puVar7;
  short sVar8;
  ushort uVar9;
  undefined4 unaff_EBX;
  ushort uVar10;
  undefined4 unaff_EBP;
  uint *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint *puVar14;
  uint local_20;
  undefined2 local_1c;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 *puStack_10;
  int local_c;
  byte local_6;
  byte bStack_5;
  undefined2 uStack_4;
  undefined1 uStack_2;
  undefined1 uStack_1;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined1)((uint)unaff_EBP >> 0x10);
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  local_c = *param_1;
  puStack_10 = (undefined4 *)(local_c + 4);
  cVar3 = FUN_004011df(*puStack_10,'\0');
  if (cVar3 == '\0') {
    return;
  }
  iVar1 = param_1[3];
  uVar9 = (ushort)((uint)unaff_EBX >> 0x10);
  uVar12 = CONCAT22(uVar9,(ushort)*(byte *)(local_c + 1)) & 0xffff003f;
  if ((short)uVar12 == 9) {
    uVar5 = FUN_00416183(*(undefined2 *)puStack_10,*(short *)(local_c + 6) + 1);
    cVar3 = FUN_004011df(uVar5,'\x01');
    if (cVar3 != '\0') {
      FUN_0040128e(param_1,param_2,param_3);
      return;
    }
    uVar12 = (uint)uVar9 << 0x10;
  }
  if ((*(byte *)(local_c + 0x16) & 0x10) == 0) {
    local_16 = local_16 & 0xffffff;
  }
  else {
    sVar8 = (short)uVar12;
    uVar12 = CONCAT22((short)(uVar12 >> 0x10),0x20);
    local_16 = CONCAT13(sVar8 == 0x24,(undefined3)local_16);
  }
  local_6 = FUN_004a82a9(*(int *)(iVar1 + 0x14));
  bStack_5 = FUN_004a82a9(*(int *)(iVar1 + 0x18));
  uVar9 = (ushort)uVar12;
  *(undefined4 *)**(undefined4 **)(iVar1 + 0x18) = **(undefined4 **)(iVar1 + 0x14);
  uVar10 = (ushort)(uVar12 >> 0x10);
  if (uVar9 < 4) {
LAB_0040188a:
    if (uVar9 == 0x24) {
LAB_00401890:
      if (param_3 != 1) goto LAB_004018c4;
    }
    if (((param_4 != '\0') && ((*(byte *)(iVar1 + 0x32) & 1) != 0)) && (uVar9 == 0)) {
      uVar12 = CONCAT22(uVar10,0x40);
    }
    puVar14 = (uint *)0x0;
    puVar7 = (uint *)**(int **)(iVar1 + 0x18);
    puVar11 = (uint *)param_1[2];
    puVar6 = (uint *)((int)puVar7 + 6);
  }
  else {
    if (uVar9 == 0x24) goto LAB_00401890;
    if (0x1f < uVar9) {
      if (uVar9 == 0x20) {
        FUN_00406151((ushort)*(byte *)(local_c + 0x15));
      }
      else {
        if (uVar9 == 0x21) {
          puVar13 = (undefined4 *)&DAT_005317c7;
        }
        else {
          if (uVar9 != 0x23) goto LAB_0040172b;
          puVar13 = (undefined4 *)&DAT_005317cd;
        }
        FUN_004dd954(puVar13);
      }
    }
LAB_0040172b:
    cVar3 = -(*(char *)(local_c + 1) >> 7);
    if (param_1[4] != 0) {
      if ((cVar3 == '\0') &&
         ((*(char *)(param_1[4] + 0x5f30) == '\0' ||
          ((psVar2 = (short *)param_1[2],
           ((int)*(short *)(iVar1 + 0x24) - (int)psVar2[3]) + (int)psVar2[1] ==
           (int)*(short *)(iVar1 + 0x20) &&
           (((int)*(short *)(iVar1 + 0x22) - (int)psVar2[2]) + (int)*psVar2 ==
            (int)*(short *)(iVar1 + 0x1e))))))) {
        cVar3 = '\0';
      }
      else {
        cVar3 = '\x01';
      }
    }
    if (((DAT_005317c5 == '\0') || (cVar3 != '\0')) || ((param_3 != 1 && (uVar9 == 8)))) {
      bVar4 = 0;
    }
    else {
      bVar4 = 1;
    }
    puVar6 = (uint *)FUN_00401000(*puStack_10,bVar4,local_16._3_1_);
    *(uint **)(iVar1 + 0x10) = puVar6;
    if (puVar6 == (uint *)0x0) goto LAB_0040188a;
    if ((*(byte *)(iVar1 + 0xf) & 2) == 0) {
      if (uVar9 != 8) goto LAB_0040188a;
      local_20 = *puVar6;
      local_1a = *(undefined4 *)(iVar1 + 0x1e);
      local_16 = *(uint *)(iVar1 + 0x22);
      local_1c = 0;
      FUN_004ac956(local_1a,local_16,&local_20);
      if (param_3 != 1) goto LAB_004018c4;
      if (DAT_005317c6 != '\0') {
        puVar6 = (uint *)((int)**(undefined4 **)(iVar1 + 0x18) + 6);
        FUN_004d3c60((uint *)**(undefined4 **)(iVar1 + 0x18),&local_20,param_2,puVar6,puVar6,
                     (uint *)param_1[2]);
        goto LAB_004018c4;
      }
      FUN_004c4530(&local_20,param_2,(uint *)(**(int **)(iVar1 + 0x18) + 6),(uint *)param_1[2],3,
                   (uint *)0x0);
      puVar14 = (uint *)0x0;
      uVar12 = 1;
      puVar7 = (uint *)**(int **)(iVar1 + 0x18);
      puVar11 = (uint *)param_1[2];
      puVar6 = (uint *)((int)puVar7 + 6);
    }
    else {
      FUN_004d761e((int *)puVar6,*(short *)(param_1[2] + 2) - *(short *)(*puVar6 + 4),
                   *(short *)param_1[2] - *(short *)(*puVar6 + 2));
      if (uVar9 == 8) {
        uVar12 = (uint)uVar10 << 0x10;
      }
      puVar14 = *(uint **)(iVar1 + 0x10);
      puVar11 = (uint *)param_1[2];
      puVar7 = (uint *)**(int **)(iVar1 + 0x18);
      puVar6 = (uint *)((int)puVar7 + 6);
    }
  }
  FUN_004c4530(puVar7,param_2,puVar6,puVar11,uVar12,puVar14);
LAB_004018c4:
  FUN_004a82d5(*(int *)(iVar1 + 0x14),local_6);
  FUN_004a82d5(*(int *)(iVar1 + 0x18),bStack_5);
  return;
}


