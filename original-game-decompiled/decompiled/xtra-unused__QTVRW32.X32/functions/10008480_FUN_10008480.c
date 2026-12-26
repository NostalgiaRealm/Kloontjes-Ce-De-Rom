
/* ==== FUN_10008480 @ 10008480 ==== 
 * signature: undefined4 __thiscall FUN_10008480(void * this, char * param_1)
 * body: 10008480-10008794
 */

undefined4 __thiscall FUN_10008480(void *this,char *param_1)

{
  char cVar1;
  void *this_00;
  bool bVar2;
  BOOL BVar3;
  int iVar4;
  undefined3 extraout_var;
  int iVar5;
  HWND pHVar6;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  int local_3c;
  ulong local_38;
  undefined4 local_34;
  char local_30 [4];
  undefined1 local_2c;
  int local_20;
  tagMSG local_1c;
  
  if ((((*(int *)((int)this + 4) == 0) || (*(int *)((int)this + 0xc) == 0)) ||
      (*(int *)((int)this + 8) == 0)) ||
     ((*(HWND *)((int)this + 0xd4) == (HWND)0x0 ||
      (BVar3 = IsWindow(*(HWND *)((int)this + 0xd4)), BVar3 == 0)))) {
    return 0;
  }
  local_20 = FUN_10006aa0(this);
  FUN_100089c0(this,1);
  iVar4 = FUN_10007970((int)this);
  if (iVar4 == 1) {
    FUN_10008960((int)this);
  }
  iVar4 = 0;
  if (*(void **)((int)this + 0xec) != (void *)0x0) {
    iVar4 = FUN_1000a990(*(void **)((int)this + 0xec),1,0);
  }
  local_1c.message = 0;
  bVar2 = FUN_10007a60((int)this);
  if (CONCAT31(extraout_var,bVar2) != 0) {
    FUN_100095a0(this,&local_1c);
  }
  iVar5 = FUN_10007970((int)this);
  if (iVar5 == 1) {
    if ((local_1c.message == 0x201) &&
       (pHVar6 = (HWND)FUN_10006fe0((int)this), pHVar6 == local_1c.hwnd)) {
      FUN_10008c60(this,0);
      local_3c = CONCAT22((short)local_1c.lParam,(short)((uint)local_1c.lParam >> 0x10));
      FUN_100087a0(this,local_3c);
      iVar5 = FUN_10006d80((int)this);
      if (iVar5 == 0) {
        if (*(int *)((int)this + 0xec) != 0) {
          FUN_100094c0(this,&local_1c);
        }
      }
      else {
        iVar5 = *(int *)((int)this + 0xec);
        if (iVar5 != 0) {
          *(undefined4 *)(iVar5 + 0x10) = 0;
          *(undefined4 *)(iVar5 + 0x14) = 0;
          *(undefined4 *)(iVar5 + 0x1c) = 0;
          *(undefined4 *)(iVar5 + 0x20) = 0;
          *(undefined4 *)(iVar5 + 0x30) = 0;
          *(undefined4 *)(iVar5 + 0x38) = 0;
          *(undefined4 *)(iVar5 + 0x3c) = 0;
          *(undefined4 *)(iVar5 + 0x4c) = 0;
          *(undefined4 *)(iVar5 + 0x54) = 0;
          *(undefined4 *)(iVar5 + 0x58) = 0;
        }
      }
    }
    FUN_10008960((int)this);
  }
  iVar5 = FUN_10007970((int)this);
  if (iVar5 == 1) {
    FUN_1000b59c();
    if ((local_3c == 0) || (bVar2 = FUN_10007a60((int)this), CONCAT31(extraout_var_00,bVar2) == 0))
    {
      uVar7 = 0xffffffff;
      pcVar9 = &DAT_10019438;
      do {
        pcVar11 = pcVar9;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar11 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar11;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar9 = pcVar11 + -uVar7;
      pcVar11 = local_30;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar11 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar11 = pcVar11 + 1;
      }
    }
    else {
      _strncpy(local_30,(char *)&local_3c,4);
      uVar7 = 0xffffffff;
      local_2c = 0;
      pcVar9 = (char *)&DAT_10017714;
      do {
        pcVar11 = pcVar9;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar11 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar11;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      iVar5 = -1;
      pcVar9 = local_30;
      do {
        pcVar10 = pcVar9;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar10 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar10;
      } while (cVar1 != '\0');
      pcVar9 = pcVar11 + -uVar7;
      pcVar11 = pcVar10 + -1;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar11 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar11 = pcVar11 + 1;
      }
      uVar7 = 0xffffffff;
      pcVar9 = local_30;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      __ultoa(local_38,(char *)((int)&local_34 + ~uVar7 + 3),10);
    }
    bVar2 = FUN_10007a60((int)this);
    if (((CONCAT31(extraout_var_01,bVar2) != 0) && (local_3c != 0)) && (local_3c != 0x206e6170)) {
      local_34 = CONCAT22((short)local_1c.lParam,(short)((uint)local_1c.lParam >> 0x10));
      FUN_10008aa0(this,local_34);
    }
  }
  else {
    uVar7 = 0xffffffff;
    pcVar9 = &DAT_10019438;
    do {
      pcVar11 = pcVar9;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar11 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar11;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    pcVar9 = pcVar11 + -uVar7;
    pcVar11 = local_30;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar11 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar11 = pcVar11 + 1;
    }
  }
  if (*(void **)((int)this + 0xec) != (void *)0x0) {
    FUN_1000a990(*(void **)((int)this + 0xec),iVar4,0);
    this_00 = *(void **)((int)this + 0xec);
    if (*(int *)((int)this_00 + 0x10) == 8) {
      iVar4 = FUN_1000a990(this_00,0,1);
      *(int *)((int)this_00 + 0x10) = 0;
      *(undefined4 *)((int)this_00 + 0x14) = 0;
      *(undefined4 *)((int)this_00 + 0x1c) = 0;
      *(undefined4 *)((int)this_00 + 0x20) = 0;
      *(undefined4 *)((int)this_00 + 0x30) = 0;
      *(undefined4 *)((int)this_00 + 0x38) = 0;
      *(undefined4 *)((int)this_00 + 0x3c) = 0;
      *(undefined4 *)((int)this_00 + 0x4c) = 0;
      *(undefined4 *)((int)this_00 + 0x54) = 0;
      *(undefined4 *)((int)this_00 + 0x58) = 0;
      if (iVar4 != 0) {
        FUN_1000a990(this_00,1,0);
      }
    }
  }
  FUN_100089c0(this,local_20);
  if (param_1 != (char *)0x0) {
    uVar7 = 0xffffffff;
    pcVar9 = local_30;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    _strncpy(param_1,local_30,~uVar7);
  }
  return 1;
}


