
/* ==== FUN_1600_0942 @ 1600:0942 ==== 
 * signature: uint * __stdcall16far FUN_1600_0942(long param_1)
 * body: 1600:0942-1600:0996;1600:0998-1600:09a6;1600:09d8-1600:0a24;1600:0a26-1600:0a82;1600:0a84-1600:0a90;1600:0a92-1600:0aae;1600:0ab0-1600:0ac5
 */

uint * __stdcall16far FUN_1600_0942(long param_1)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  uint *unaff_SS;
  uint *puVar4;
  int iVar5;
  uint **ppuVar6;
  uint *local_12;
  undefined2 local_10;
  undefined2 local_8;
  uint *local_6;
  undefined2 uStack_4;
  
  iVar5 = *(int *)0x4660;
  local_8 = *(undefined2 *)0x4662;
  local_6 = (uint *)0x0;
  uStack_4 = 0;
  if (param_1._2_2_ != 0) {
switchD_1600_09a2_caseD_1:
    puVar4 = FUN_1600_0000((uint)param_1,param_1._2_2_);
    goto LAB_1600_0ab5;
  }
  if ((uint)param_1 == 0x4c) {
    puVar2 = (uint *)FUN_1610_1b38();
    puVar4 = (uint *)CONCAT22(param_1._2_2_,puVar2);
    goto LAB_1600_0ab5;
  }
  if (0x4c < (uint)param_1) goto switchD_1600_09a2_caseD_1;
  bVar1 = (byte)param_1;
  if (bVar1 == 0x1e) {
    iVar5 = 0x7fff;
    iVar3 = 1;
LAB_1600_0a66:
    FUN_1608_3f0e(iVar5,iVar3,(uint *)&local_12,unaff_SS);
    ppuVar6 = &local_12;
LAB_1600_0a8a:
    puVar4 = FUN_15f8_fe9c((undefined4 *)ppuVar6,unaff_SS);
    goto LAB_1600_0ab5;
  }
  if (bVar1 < 0x1f) {
    if (bVar1 == 9) goto LAB_1600_0abb;
    if (bVar1 == 0x13) {
      iVar3 = *(int *)(iVar5 + 0x5f1a);
    }
    else {
      if (bVar1 != 0x17) {
        if (bVar1 == 0x19) goto LAB_1600_0abb;
        if (bVar1 != 0x1a) goto switchD_1600_09a2_caseD_1;
        puVar4 = (uint *)FUN_14b8_014e((int *)(int *)*(undefined4 *)(iVar5 + 8),
                                       (int)((ulong)*(undefined4 *)(iVar5 + 8) >> 0x10));
        goto LAB_1600_0ab5;
      }
      iVar3 = (int)*(char *)(iVar5 + 0xfc6);
      if (iVar3 == 0) {
        iVar3 = *(int *)(iVar5 + 0x5f1e);
      }
    }
    puVar4 = (uint *)(long)iVar3;
    goto LAB_1600_0ab5;
  }
  switch(CONCAT11((char)((ulong)param_1 >> 8),bVar1 - 0x20)) {
  case 0:
    local_6 = (uint *)(uint)(*(char *)(iVar5 + 0x5f31) == '\0');
    uStack_4 = 0;
    if ((local_6 != (uint *)0x0) && (0 < *(int *)((int)DAT_1628_2592 + 0x8a))) {
      local_6 = (uint *)0x0;
      uStack_4 = 0;
    }
    goto LAB_1600_0abb;
  default:
    goto switchD_1600_09a2_caseD_1;
  case 2:
    iVar3 = *(int *)(iVar5 + 0x5f1a);
    iVar5 = *(int *)(iVar5 + 0x5f1a);
    goto LAB_1600_0a66;
  case 3:
    bVar1 = FUN_14a8_0000();
    local_6 = (uint *)(uint)bVar1;
    uStack_4 = 0;
    goto LAB_1600_0abb;
  case 5:
    ppuVar6 = (uint **)0x785c;
    unaff_SS = (uint *)&UINT_1628_1620;
    goto LAB_1600_0a8a;
  case 0xe:
    FUN_1600_08ac((undefined4 *)CONCAT22(unaff_SS,&local_12));
    puVar4 = (uint *)CONCAT22(local_10,local_12);
    break;
  case 0x16:
  case 0x17:
    puVar4 = (uint *)FUN_1600_07ea(param_1);
  }
LAB_1600_0ab5:
  uStack_4 = (undefined2)((ulong)puVar4 >> 0x10);
  local_6 = (uint *)puVar4;
LAB_1600_0abb:
  return (uint *)CONCAT22(uStack_4,local_6);
}


