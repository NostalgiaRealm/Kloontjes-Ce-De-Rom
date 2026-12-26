
/* ==== FUN_10f8_027c @ 10f8:027c ==== 
 * signature: undefined2 __stdcall16far FUN_10f8_027c(undefined4 * param_1, int param_2, uint param_3, uint param_4, int param_5)
 * body: 10f8:027c-10f8:02d8;10f8:02da-10f8:0350;10f8:0352-10f8:0356;10f8:0358-10f8:036c;10f8:036e-10f8:03c5;10f8:03d4-10f8:03fc;10f8:03fe-10f8:0402;10f8:0404-10f8:04da;10f8:04dc-10f8:05c3
 */

undefined2 __stdcall16far
FUN_10f8_027c(undefined4 *param_1,int param_2,uint param_3,uint param_4,int param_5)

{
  byte *pbVar1;
  bool bVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *unaff_CS;
  undefined4 *puVar8;
  undefined2 unaff_SS;
  undefined4 uVar9;
  uint *puVar10;
  int local_24 [3];
  undefined4 local_1e;
  undefined4 local_1a;
  undefined2 local_16;
  undefined2 local_14 [2];
  undefined4 *local_10;
  int local_e;
  ulong local_c;
  undefined2 local_8;
  int local_4;
  
  puVar10 = (uint *)&UINT_1628_1628;
  iVar7 = 0;
  local_c = 1;
  if (*(int *)&DAT_1628_0fa0 != 0) {
    unaff_CS = (undefined4 *)0x12a8;
    FUN_12a8_1ac6();
  }
  if (param_4 == 0x20) {
    if (*(int *)&DAT_1628_0404 == 0) {
      uVar3 = DEFWINDOWPROC(unaff_CS,param_1,param_2,param_3,0x20);
      return uVar3;
    }
    iVar7 = ISWINDOW(unaff_CS,*(undefined2 *)0x43c,puVar10);
    if (iVar7 == 0) {
      *(undefined2 *)0x43c = 0;
    }
    if ((((((param_1 != (undefined4 *)0x1) || (*(int *)0x43c == 0)) ||
          (iVar7 = ISCHILD(0x1778,*(undefined2 *)0x43c,param_5), iVar7 == 0)) ||
         ((*(int *)&DAT_1628_027c != 0 ||
          (iVar7 = GETPARENT(0x1778,param_5), iVar7 != *(int *)&DAT_1628_2bf4)))) ||
        (0xb4 < *(long *)*(undefined4 *)&DAT_1628_2a70 - *(long *)0x43e)) &&
       (iVar7 = FUN_1028_099e(), iVar7 == 0)) {
      uVar4 = DEFWINDOWPROC(0x1028,(undefined4 *)CONCAT22(param_2,param_1),CONCAT22(0x20,param_3));
      local_c = (ulong)uVar4;
      *(undefined2 *)&DAT_1628_038a = 0;
      if (param_1 != (undefined4 *)0x1) {
        *(undefined2 *)0x43c = 0;
      }
      else {
        *(int *)0x43c = param_5;
      }
      *(undefined4 *)0x43e = *(undefined4 *)*(undefined4 *)&DAT_1628_2a70;
    }
    goto LAB_10f8_05b7;
  }
  bVar2 = false;
  local_10 = param_1;
  local_e = param_2;
  local_24[0] = -1;
  local_4 = 0;
  if (param_4 == 0xa6) goto LAB_10f8_03d4;
  if (param_4 < 0xa7) {
    if (param_4 == 0xa2) {
LAB_10f8_0447:
      local_24[0] = 2;
      *(byte *)&DAT_1628_2bf8 = *(byte *)&DAT_1628_2bf8 | 0x80;
LAB_10f8_0451:
      *(int *)&DAT_1628_2a6c = local_e;
      *(undefined2 *)((int)(undefined4 *)&DAT_1628_2a6c + 2) = local_10;
    }
    else if (param_4 < 0xa3) {
      if (param_4 == 0x84) goto LAB_10f8_0451;
      if (param_4 == 0xa1) goto LAB_10f8_03d4;
    }
    else {
      if ((param_4 == 0xa3) || (param_4 == 0xa4)) {
LAB_10f8_03d4:
        *(byte *)&DAT_1628_2bf8 = *(byte *)&DAT_1628_2bf8 & 0x7f;
        *(int *)&DAT_1628_2a6c = param_2;
        *(undefined2 *)((int)(undefined4 *)&DAT_1628_2a6c + 2) = param_1;
        uVar9 = FUN_1220_07f6(param_1,param_2,param_3,CONCAT22(param_5,param_4));
        return (int)uVar9;
      }
      if (param_4 == 0xa5) {
        iVar7 = 1;
        goto LAB_10f8_0447;
      }
    }
  }
  else {
    switch(param_4) {
    case 0x200:
      bVar2 = true;
      unaff_CS = (undefined4 *)&DAT_1628_10f8;
      break;
    case 0x204:
    case 0x206:
      local_4 = 1;
    case 0x201:
    case 0x203:
      bVar2 = true;
      CLIENTTOSCREEN((undefined4 *)&DAT_1628_10f8,&local_10,unaff_SS);
      local_24[0] = 1;
      *(byte *)&DAT_1628_2bf8 = *(byte *)&DAT_1628_2bf8 & 0x7f;
      *(int *)&DAT_1628_2a6c = local_e;
      *(undefined2 *)((int)(undefined4 *)&DAT_1628_2a6c + 2) = local_10;
      iVar7 = local_4;
      unaff_CS = (undefined4 *)0x1778;
      break;
    case 0x205:
      iVar7 = 1;
    case 0x202:
      bVar2 = true;
      unaff_CS = (undefined4 *)0x1778;
      CLIENTTOSCREEN((undefined4 *)&DAT_1628_10f8,&local_10,unaff_SS);
      goto LAB_10f8_0447;
    }
  }
  pbVar1 = (byte *)((int)(undefined2 *)&DAT_1628_2bf8 + 1);
  *pbVar1 = *pbVar1 & 0xef;
  if (iVar7 != 0) {
    if ((*(byte *)&DAT_1628_0061 & 8) == 0) {
      if (((*(byte *)&DAT_1628_0061 & 4) == 0) && (iVar7 != 0)) {
        local_24[0] = -1;
      }
    }
    else {
      pbVar1 = (byte *)((int)(undefined2 *)&DAT_1628_2bf8 + 1);
      *pbVar1 = *pbVar1 | 0x10;
    }
  }
  puVar8 = unaff_CS;
  if (bVar2) {
    if ((param_3 & 4) == 0) {
      pbVar1 = (byte *)((int)(undefined2 *)&DAT_1628_2bf8 + 1);
      *pbVar1 = *pbVar1 & 0xfd;
    }
    else {
      pbVar1 = (byte *)((int)(undefined2 *)&DAT_1628_2bf8 + 1);
      *pbVar1 = *pbVar1 | 2;
    }
    puVar8 = (undefined4 *)0x1778;
    uVar4 = GETKEYSTATE(unaff_CS,0x12);
    if ((uVar4 & 0x8000) == 0) {
      pbVar1 = (byte *)((int)(undefined2 *)&DAT_1628_2bf8 + 1);
      *pbVar1 = *pbVar1 & 0xf7;
    }
    else {
      pbVar1 = (byte *)((int)(undefined2 *)&DAT_1628_2bf8 + 1);
      *pbVar1 = *pbVar1 | 8;
    }
    if ((param_3 & 8) == 0) {
      pbVar1 = (byte *)((int)(undefined2 *)&DAT_1628_2bf8 + 1);
      *pbVar1 = *pbVar1 & 0xfe;
    }
    else {
      pbVar1 = (byte *)((int)(undefined2 *)&DAT_1628_2bf8 + 1);
      *pbVar1 = *pbVar1 | 1;
    }
    if ((*(byte *)&DAT_1628_0061 & 8) != 0) {
      if ((param_3 & 8) == 0) {
        pbVar1 = (byte *)((int)(undefined2 *)&DAT_1628_2bf8 + 1);
        *pbVar1 = *pbVar1 & 0xfe;
      }
      else {
        pbVar1 = (byte *)((int)(undefined2 *)&DAT_1628_2bf8 + 1);
        *pbVar1 = *pbVar1 | 1;
      }
    }
  }
  if (local_24[0] == -1) {
    iVar7 = param_5;
    local_c = DEFWINDOWPROC(puVar8,param_1,param_2,param_3,param_4);
    if ((((param_4 == 0x84) &&
         (iVar5 = FUN_1220_0328((undefined2 *)CONCAT22(unaff_SS,&local_8),
                                (undefined2 *)CONCAT22(unaff_SS,local_14),param_5), iVar5 != 0)) &&
        ((local_8._1_1_ & 0x10) != 0)) && (local_c == 1)) {
      iVar5 = param_5;
      SCREENTOCLIENT((undefined2 *)&DAT_1628_1220,&local_10,unaff_SS);
      local_4 = local_14[1];
      iVar6 = local_14[0];
      if ((((*(int *)(iVar6 + 0x16) - *(int *)&DAT_1628_023e < (int)local_10) &&
           (*(int *)(iVar6 + 0x14) - *(int *)&DAT_1628_0240 < local_e)) &&
          (((int)local_10 <= *(int *)(iVar6 + 0x16) && (local_e <= *(int *)(iVar6 + 0x14))))) &&
         (((*(byte *)&DAT_1628_0060 & 1) == 0 ||
          (iVar7 = ISZOOMED(0x1778,param_5,iVar5,iVar7), iVar7 == 0)))) {
        local_c = 0x11;
      }
    }
  }
  else {
    local_24[1] = 0;
    local_24[2] = 0;
    local_1e = *(undefined4 *)*(undefined4 *)&DAT_1628_2a70;
    local_1a = *(undefined4 *)&DAT_1628_2a6c;
    local_16 = *(undefined2 *)&DAT_1628_2bf8;
    FUN_12a0_03f4((int *)CONCAT22(unaff_SS,local_24));
  }
LAB_10f8_05b7:
  return (undefined2)local_c;
}


