
/* ==== FUN_10009ee0 @ 10009ee0 ==== 
 * signature: int __thiscall FUN_10009ee0(void * this, int param_1)
 * body: 10009ee0-1000a2bf;1000a2d2-1000a2e9
 */

int __thiscall FUN_10009ee0(void *this,int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  int *piVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_3c4 [396];
  undefined4 local_238 [13];
  undefined1 local_204 [392];
  int local_7c;
  undefined1 local_78 [28];
  int local_5c [4];
  undefined4 local_4c;
  undefined4 local_48;
  char *local_44;
  char *local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined1 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000a2c0;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_28 = 0;
  local_24 = 0;
  if ((*(int *)((int)this + 0x14) == 0) || (*(int *)((int)this + 0xc) == 0)) {
    local_7c = -0x7ffbf82e;
  }
  else {
    if (*(int *)(param_1 + 0x14) < 3) {
      FUN_10017b20(local_204,s_too_few_args_1002a498,(char *)0x0,0,0x800407d8);
      __CxxThrowException_8(local_204,&DAT_10021fd0);
    }
    else {
      iVar2 = *(int *)(param_1 + 0x18);
      local_24 = *(undefined4 *)(iVar2 + 0xc);
      local_28 = *(undefined4 *)(iVar2 + 8);
      local_1c = *(undefined4 *)(iVar2 + 0x10);
      local_18 = *(undefined4 *)(iVar2 + 0x14);
    }
    FUN_100158c0(local_78,&local_28,0);
    local_8 = 0;
    FUN_100162e0(local_78,&local_14);
    local_14 = local_14 + -1;
    if ((local_14 < 0) || (*(int *)((int)this + 8) < local_14)) {
      FUN_100181f0(local_204,(char *)0x0,(char *)0x0,0,0x800407ef);
      __CxxThrowException_8(local_204,&DAT_10022560);
    }
    piVar6 = *(int **)(*(int *)((int)this + 0x14) + 4);
    iVar2 = (**(code **)(*piVar6 + 0x28))(piVar6,&local_1c,&local_20);
    if ((iVar2 != 0) || (local_20 != 10)) {
      FUN_100181f0(local_204,(char *)0x0,(char *)0x0,0,0x800407ef);
      __CxxThrowException_8(local_204,&DAT_10022560);
    }
    piVar6 = local_5c;
    for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar6 = 0;
      piVar6 = piVar6 + 1;
    }
    puVar7 = local_238;
    for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    iVar2 = FUN_1000c500((int)&local_1c,local_5c,0);
    if (iVar2 != 0) {
      FUN_100181f0(local_204,(char *)0x0,(char *)0x0,0,0x800407ef);
      __CxxThrowException_8(local_204,&DAT_10022560);
    }
    if (*(int *)(*(int *)((int)this + 0x24) + 0xc + local_14 * 0x34) != local_5c[3]) {
      FUN_10017b20(local_204,s_Can_t_change_item_type_with_item_1002a520,(char *)0x0,0,0x800407d8);
      __CxxThrowException_8(local_204,&DAT_10021fd0);
    }
    *(int *)(*(int *)((int)this + 0x24) + 0xc + local_14 * 0x34) = local_5c[3];
    iVar2 = local_14 * 0x34 + *(int *)((int)this + 0x24);
    *(int *)(iVar2 + 4) = local_5c[1];
    *(int *)(iVar2 + 8) = local_5c[2];
    iVar2 = local_14 * 0x34 + *(int *)((int)this + 0x24);
    *(undefined4 *)(iVar2 + 0x10) = local_4c;
    uVar3 = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x14) = local_48;
    pcVar5 = local_44;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    iVar2 = *(int *)(*(int *)((int)this + 0x24) + 0x18 + local_14 * 0x34);
    if (iVar2 != 0) {
      FUN_10013d60(iVar2);
    }
    iVar2 = FUN_10013c20(~uVar3);
    *(int *)(*(int *)((int)this + 0x24) + 0x18 + local_14 * 0x34) = iVar2;
    uVar3 = 0xffffffff;
    do {
      pcVar5 = local_44;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar5 = local_44 + 1;
      cVar1 = *local_44;
      local_44 = pcVar5;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar5 = pcVar5 + -uVar3;
    pcVar8 = *(char **)(*(int *)((int)this + 0x24) + 0x18 + local_14 * 0x34);
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar8 = pcVar8 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar5 = local_40;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    iVar2 = *(int *)(*(int *)((int)this + 0x24) + 0x1c + local_14 * 0x34);
    if (iVar2 != 0) {
      FUN_10013d60(iVar2);
    }
    iVar2 = FUN_10013c20(~uVar3);
    *(int *)(*(int *)((int)this + 0x24) + 0x1c + local_14 * 0x34) = iVar2;
    uVar3 = 0xffffffff;
    do {
      pcVar5 = local_40;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar5 = local_40 + 1;
      cVar1 = *local_40;
      local_40 = pcVar5;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar5 = pcVar5 + -uVar3;
    pcVar8 = *(char **)(*(int *)((int)this + 0x24) + 0x1c + local_14 * 0x34);
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar8 = pcVar8 + 1;
    }
    if (-1 < local_3c) {
      *(int *)(*(int *)((int)this + 0x24) + 0x20 + local_14 * 0x34) = local_3c;
    }
    if (-1 < local_38) {
      *(int *)(*(int *)((int)this + 0x24) + 0x24 + local_14 * 0x34) = local_38;
    }
    if (-1 < local_34) {
      *(int *)(*(int *)((int)this + 0x24) + 0x28 + local_14 * 0x34) = local_34;
    }
    if (-1 < local_30) {
      *(int *)(*(int *)((int)this + 0x24) + 0x2c + local_14 * 0x34) = local_30;
    }
    *(undefined1 *)(*(int *)((int)this + 0x24) + 0x30 + local_14 * 0x34) = local_2c;
    local_7c = (**(code **)(**(int **)((int)this + 0xc) + 0x20))
                         (*(int **)((int)this + 0xc),local_14,
                          local_14 * 0x34 + *(int *)((int)this + 0x24));
    if (local_7c != 0) {
      FUN_100175c0(local_3c4,(char *)0x0,(char *)0x0,0,0x80040014);
      __CxxThrowException_8(local_3c4,&DAT_100220b8);
    }
    local_8 = 0xffffffff;
    FUN_1000a2ca();
  }
  *unaff_FS_OFFSET = local_10;
  return local_7c;
}


