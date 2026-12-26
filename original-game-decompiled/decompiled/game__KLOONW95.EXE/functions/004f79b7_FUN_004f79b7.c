
/* ==== FUN_004f79b7 @ 004f79b7 ==== 
 * signature: uint * __stdcall FUN_004f79b7(undefined4 param_1, short * param_2, char param_3, char param_4, char param_5)
 * body: 004f79b7-004f7bc6
 */

uint * FUN_004f79b7(undefined4 param_1,short *param_2,char param_3,char param_4,char param_5)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint *puVar5;
  undefined8 uVar6;
  undefined4 local_3c;
  uint local_38;
  uint local_32 [2];
  undefined4 local_28;
  uint local_24;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  undefined2 uStack_18;
  uint local_14;
  undefined2 local_10;
  uint local_e;
  uint *local_a;
  
  puVar5 = (uint *)0x0;
  iVar2 = FUN_0041701e(param_1);
  if ((*(short *)(iVar2 + 0x1c) < 0) && (param_4 == '\0')) {
    puVar5 = (uint *)FUN_00401000(param_1,1,param_5);
    if ((*(byte *)(iVar2 + 0xf) & 2) == 0) {
      puVar5 = (uint *)0x0;
    }
    goto LAB_004f7b81;
  }
  if (*(short *)(iVar2 + 0x1c) < 1) {
    param_3 = '\0';
    puVar4 = (uint *)FUN_00401000(param_1,0,param_5);
    if (puVar4 == (uint *)0x0) goto LAB_004f7b81;
    FUN_004bdeea((undefined4 *)param_2,&local_28);
    if (DAT_0052e600 != 0) {
      DAT_0052e600 = 0;
      goto LAB_004f7b81;
    }
    uVar6 = FUN_004d7612();
    puVar5 = (uint *)uVar6;
    local_14 = *puVar4;
    local_a = *(uint **)(iVar2 + 0x22);
    local_e = *(uint *)(iVar2 + 0x1e);
    local_10 = 0;
    FUN_004ac956(&local_14,(int)((ulonglong)uVar6 >> 0x20),&local_14);
    FUN_004be047(&local_28);
    FUN_004c4530(&local_14,&local_24,&local_e,(uint *)(auStack_20 + 2),0,(uint *)0x0);
    sVar1 = FUN_004d70a4((int *)puVar5,&local_24);
    if (sVar1 != 0) {
      FUN_004d7559(puVar5);
      puVar5 = (uint *)0x0;
    }
    puVar3 = &local_28;
  }
  else {
    local_a = (uint *)FUN_00401000(param_1,0,param_5);
    if (local_a == (uint *)0x0) goto LAB_004f7b81;
    param_3 = '\0';
    if (param_4 == '\0') {
      puVar5 = (uint *)FUN_004d7612();
      auStack_20 = *(undefined1 (*) [4])(iVar2 + 0x1c);
      uStack_1c = *(undefined4 *)(iVar2 + 0x20);
      uStack_18 = *(undefined2 *)(iVar2 + 0x24);
      local_24 = *local_a;
      sVar1 = FUN_004d70a4((int *)puVar5,&local_24);
      if (sVar1 != 0) {
        FUN_004d7559(puVar5);
        puVar5 = (uint *)0x0;
      }
      goto LAB_004f7b81;
    }
    FUN_004bdeea((undefined4 *)param_2,&local_3c);
    if (DAT_0052e600 != 0) {
      DAT_0052e600 = 0;
      goto LAB_004f7b81;
    }
    puVar5 = (uint *)FUN_004d7612();
    auStack_20 = *(undefined1 (*) [4])(iVar2 + 0x1c);
    uStack_1c = *(undefined4 *)(iVar2 + 0x20);
    uStack_18 = *(undefined2 *)(iVar2 + 0x24);
    local_24 = *local_a;
    FUN_004be047(&local_3c);
    FUN_004c4530(&local_24,&local_38,(uint *)(auStack_20 + 2),local_32,0,(uint *)0x0);
    sVar1 = FUN_004d70a4((int *)puVar5,&local_38);
    if (sVar1 != 0) {
      FUN_004d7559(puVar5);
      puVar5 = (uint *)0x0;
    }
    puVar3 = &local_3c;
  }
  param_3 = '\0';
  FUN_004be082(puVar3);
LAB_004f7b81:
  puVar4 = puVar5;
  if (puVar5 != (uint *)0x0) {
    if (param_3 != '\0') {
      puVar4 = (uint *)FUN_004d7612();
      FUN_004d726a(puVar5,(int *)puVar4);
    }
    FUN_004d761e((int *)puVar4,param_2[1] - *(short *)(*puVar4 + 4),
                 *param_2 - *(short *)(*puVar4 + 2));
  }
  return puVar4;
}


