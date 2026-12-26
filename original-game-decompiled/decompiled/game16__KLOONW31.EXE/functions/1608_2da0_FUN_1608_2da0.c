
/* ==== FUN_1608_2da0 @ 1608:2da0 ==== 
 * signature: undefined __stdcall16far FUN_1608_2da0(undefined2 param_1, int param_2, byte * param_3, undefined4 * param_4, int param_5)
 * body: 1608:2da0-1608:2e0c;1608:2e0e-1608:2e80;1608:2e82-1608:2e88;1608:2e8a-1608:2eb4;1608:2eb6-1608:2f10;1608:2f12-1608:2fde;1608:2fe0-1608:2ffc;1608:2ffe-1608:3018;1608:301a-1608:30d0;1608:30d2-1608:3146;1608:3148-1608:318e
 */

void __stdcall16far
FUN_1608_2da0(undefined2 param_1,int param_2,byte *param_3,undefined4 *param_4,int param_5)

{
  char *pcVar1;
  undefined1 uVar2;
  byte bVar3;
  char *pcVar4;
  char cVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  undefined2 uVar9;
  undefined4 local_6;
  
  if (param_5 == 0 && param_4 == (undefined4 *)0x0) {
    return;
  }
  *param_4 = 0x50415448;
  *(int *)(param_4 + 1) = param_2;
  *(undefined1 *)((int)param_4 + 6) = 0;
  *(undefined1 *)((int)param_4 + 7) = 0x5c;
  *(undefined2 *)(param_4 + 2) = 0;
  *(undefined2 *)((int)param_4 + 10) = 0;
  *(undefined2 *)(param_4 + 3) = 0;
  *(undefined2 *)(param_4 + 4) = param_1;
  *(undefined2 *)((int)param_4 + 0xe) = 0;
  if (param_3 == (byte *)0x0) {
LAB_1608_317c:
    *(undefined1 *)((int)param_4 + 0x13) = 0;
    *(undefined1 *)((int)param_4 + 0x12) = 0;
    return;
  }
  uVar9 = (undefined2)((ulong)param_3 >> 0x10);
  if (*param_3 == 0xff) {
    uVar6 = 0xffff;
    pbVar7 = (byte *)param_3;
    do {
      pbVar7 = pbVar7 + 1;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
    } while (*pbVar7 != 0);
    uVar6 = ~uVar6 - 1;
  }
  else {
    uVar6 = (uint)*param_3;
  }
  if (uVar6 == 0) goto LAB_1608_317c;
  if (((byte *)param_3)[1] == 0x40) {
    *(undefined2 *)(param_4 + 1) = 0;
  }
  param_2 = FUN_1608_351c(param_3,(undefined4 *)CONCAT22(param_5,param_4));
  if (param_2 == 0) {
    local_6 = (byte *)0x16280c84;
    goto LAB_1608_2e9a;
  }
  if (param_2 == 1) {
    local_6 = (byte *)0x16280c88;
    *(undefined1 *)((int)param_4 + 7) = 0x3a;
    goto LAB_1608_2e9a;
  }
  if (param_2 == 2) {
    local_6._0_2_ = (byte *)0xc8a;
LAB_1608_2e51:
    local_6 = (byte *)CONCAT22((uint *)&UINT_1628_1628,(byte *)local_6);
    *(undefined1 *)((int)param_4 + 7) = 0x5c;
  }
  else {
    if (param_2 == 3) {
      local_6._0_2_ = (byte *)0xc8c;
    }
    else {
      if (param_2 != 4) {
        local_6._0_2_ = (byte *)0xc90;
        goto LAB_1608_2e51;
      }
      local_6._0_2_ = (byte *)0xc8e;
    }
    local_6 = (byte *)CONCAT22((uint *)&UINT_1628_1628,(byte *)local_6);
    *(undefined1 *)((int)param_4 + 7) = 0x2f;
  }
LAB_1608_2e9a:
  if (*(char *)((int)param_4 + 0x12) == -1) {
    pcVar4 = (char *)((int)param_4 + 0x13);
    uVar6 = 0xffff;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar1 = pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (*pcVar1 != '\0');
    uVar6 = ~uVar6 - 1;
  }
  else {
    uVar6 = (uint)*(byte *)((int)param_4 + 0x12);
  }
  if (0 < (int)uVar6) {
    if (*(char *)((int)param_4 + 0x12) == -1) {
      pcVar4 = (char *)((int)param_4 + 0x13);
      uVar6 = 0xffff;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar1 = pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (*pcVar1 != '\0');
      uVar6 = ~uVar6 - 1;
    }
    else {
      uVar6 = (uint)*(byte *)((int)param_4 + 0x12);
    }
    if ((uint)*(byte *)((int)param_4 + uVar6 + 0x12) == (int)*(char *)((int)param_4 + 7)) {
      if (*(char *)((int)param_4 + 0x12) == -1) {
        pcVar4 = (char *)((int)param_4 + 0x13);
        uVar6 = 0xffff;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar1 = pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (*pcVar1 != '\0');
        uVar6 = ~uVar6 - 1;
      }
      else {
        uVar6 = (uint)*(byte *)((int)param_4 + 0x12);
      }
      *(undefined1 *)((int)param_4 + uVar6 + 0x12) = 0;
      if (*(char *)((int)param_4 + 0x12) == -1) {
        pcVar4 = (char *)((int)param_4 + 0x13);
        uVar6 = 0xffff;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar1 = pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (*pcVar1 != '\0');
        uVar6 = ~uVar6 - 1;
      }
      else {
        uVar6 = (uint)*(byte *)((int)param_4 + 0x12);
      }
      if (uVar6 - 1 < 0x100) {
        if (*(char *)((int)param_4 + 0x12) == -1) {
          pcVar4 = (char *)((int)param_4 + 0x13);
          iVar8 = -1;
          do {
            if (iVar8 == 0) break;
            iVar8 = iVar8 + -1;
            pcVar1 = pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (*pcVar1 != '\0');
          cVar5 = ~(byte)iVar8 - 1;
        }
        else {
          cVar5 = *(char *)((int)param_4 + 0x12);
        }
        *(char *)((int)param_4 + 0x12) = cVar5 + -1;
      }
      else {
        *(undefined1 *)((int)param_4 + 0x12) = 0xff;
      }
    }
  }
  FUN_1608_36f0(local_6,(int)param_4,param_5);
  if (*(int *)(param_4 + 2) < 1) {
    return;
  }
  if ((param_2 == 4) && (*(int *)(param_4 + 1) == 2)) {
    *(undefined1 *)((int)param_4 + 7) = 0x5c;
    param_2 = *(int *)(param_4 + 1);
  }
  if (param_2 == 1) {
    if (*(char *)((int)param_4 + 0x12) == -1) {
      pcVar4 = (char *)((int)param_4 + 0x13);
      uVar6 = 0xffff;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar1 = pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (*pcVar1 != '\0');
      uVar6 = ~uVar6 - 1;
    }
    else {
      uVar6 = (uint)*(byte *)((int)param_4 + 0x12);
    }
    if (uVar6 == 0) {
      return;
    }
  }
  else {
    if (param_2 != 2) {
      if (param_2 != 4) {
        return;
      }
      if (*(int *)(param_4 + 2) < 3) {
        return;
      }
      iVar8 = *(byte *)((int)param_4 + 0x12) + 2;
      *(undefined1 *)((int)param_4 + *(byte *)((int)param_4 + 0x12) + 0x13) = 0x2f;
      *(undefined1 *)((int)param_4 + 0x12) = (char)iVar8;
      pbVar7 = (byte *)((int)param_4 + 0x12);
      bVar3 = pbVar7[iVar8];
      *(undefined1 *)((int)param_4 + *pbVar7 + 0x12) = 0x2f;
      *pbVar7 = *pbVar7 + bVar3;
      *(int *)(param_4 + 2) = *(int *)(param_4 + 2) + -2;
      if (*(int *)(param_4 + 2) < 2) {
        *(undefined2 *)((int)param_4 + 0xe) = 0;
      }
      else if (2 < *(int *)(param_4 + 2)) {
        if (*(char *)((int)param_4 + 0x12) == -1) {
          pcVar4 = (char *)((int)param_4 + 0x13);
          uVar6 = 0xffff;
          do {
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            pcVar1 = pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (*pcVar1 != '\0');
          uVar6 = ~uVar6 - 1;
        }
        else {
          uVar6 = (uint)*pbVar7;
        }
        *(uint *)(param_4 + 3) = uVar6 + 1;
        return;
      }
      *(undefined2 *)(param_4 + 3) = 0;
      return;
    }
    if (*(char *)((int)param_4 + 0x12) == -1) {
      pcVar4 = (char *)((int)param_4 + 0x13);
      uVar6 = 0xffff;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar1 = pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (*pcVar1 != '\0');
      uVar6 = ~uVar6 - 1;
    }
    else {
      uVar6 = (uint)*(byte *)((int)param_4 + 0x12);
    }
    if (((int)uVar6 < 2) || (*(char *)(param_4 + 5) != ':')) {
      if (*(char *)((int)param_4 + 0x12) != '\0') {
        return;
      }
      if (*(char *)((int)param_4 + 0x13) != '\0') {
        return;
      }
      uVar2 = *(undefined1 *)((int)param_4 + *(byte *)(param_4 + 5) + 0x15);
      *(undefined1 *)((int)param_4 + *(byte *)(param_4 + 5) + 0x15) = 0;
      cVar5 = (char)((*(byte *)(param_4 + 5) - 0xfd & -(uint)(*(byte *)(param_4 + 5) + 2 < 0xff)) +
                    0xff);
      *(char *)((int)param_4 + 0x12) = cVar5;
      if (cVar5 == -1) {
        pcVar4 = (char *)((int)param_4 + 0x13);
        uVar6 = 0xffff;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar1 = pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (*pcVar1 != '\0');
        uVar6 = ~uVar6 - 1;
      }
      else {
        uVar6 = (uint)*(byte *)((int)param_4 + 0x12);
      }
      *(undefined1 *)((int)param_4 + uVar6 + 0x13) = uVar2;
      *(undefined1 *)(param_4 + 5) = 0x5c;
      *(undefined1 *)((int)param_4 + 0x13) = 0x5c;
      *(int *)(param_4 + 2) = *(int *)(param_4 + 2) + -2;
      if (2 < *(int *)(param_4 + 2)) {
        if (*(char *)((int)param_4 + 0x12) == -1) {
          pcVar4 = (char *)((int)param_4 + 0x13);
          uVar6 = 0xffff;
          do {
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            pcVar1 = pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (*pcVar1 != '\0');
          uVar6 = ~uVar6 - 1;
        }
        else {
          uVar6 = (uint)*(byte *)((int)param_4 + 0x12);
        }
        *(uint *)(param_4 + 3) = uVar6 + 1;
      }
    }
  }
  *(undefined2 *)((int)param_4 + 10) = 0;
  return;
}


