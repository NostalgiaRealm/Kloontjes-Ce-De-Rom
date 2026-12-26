
/* ==== FUN_100081e0 @ 100081e0 ==== 
 * signature: undefined4 __thiscall FUN_100081e0(void * this, uint param_1, char * param_2)
 * body: 100081e0-100083fc
 */

undefined4 __thiscall FUN_100081e0(void *this,uint param_1,char *param_2)

{
  char cVar1;
  bool bVar2;
  BOOL BVar3;
  int iVar4;
  int iVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  int local_34;
  undefined4 local_30;
  char local_2c [4];
  undefined1 local_28;
  tagMSG local_1c;
  
  if ((((*(int *)((int)this + 4) == 0) || (*(int *)((int)this + 0xc) == 0)) ||
      (*(int *)((int)this + 8) == 0)) ||
     ((*(HWND *)((int)this + 0xd4) == (HWND)0x0 ||
      (BVar3 = IsWindow(*(HWND *)((int)this + 0xd4)), BVar3 == 0)))) {
    return 0;
  }
  iVar4 = FUN_10006aa0(this);
  FUN_100089c0(this,1);
  local_1c.hwnd = *(HWND *)((int)this + 0xd4);
  local_1c.wParam = 1;
  local_1c.lParam = param_1 << 0x10 | param_1 >> 0x10;
  iVar5 = FUN_10007970((int)this);
  if (iVar5 == 1) {
    FUN_10008960((int)this);
  }
  FUN_100094c0(this,&local_1c);
  iVar5 = FUN_10007970((int)this);
  if (iVar5 == 1) {
    FUN_10008960((int)this);
  }
  iVar5 = FUN_10007970((int)this);
  if (iVar5 == 1) {
    FUN_1000b59c();
    if ((local_34 == 0) || (bVar2 = FUN_10007a60((int)this), CONCAT31(extraout_var,bVar2) == 0)) {
      uVar6 = 0xffffffff;
      pcVar8 = &DAT_10019438;
      do {
        pcVar10 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar10 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar10;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar8 = pcVar10 + -uVar6;
      pcVar10 = local_2c;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar10 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar10 = pcVar10 + 1;
      }
    }
    else {
      _strncpy(local_2c,(char *)&local_34,4);
      uVar6 = 0xffffffff;
      local_28 = 0;
      pcVar8 = (char *)&DAT_10017714;
      do {
        pcVar10 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar10 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar10;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_2c;
      do {
        pcVar9 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      pcVar8 = pcVar10 + -uVar6;
      pcVar10 = pcVar9 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar10 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar10 = pcVar10 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = local_2c;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      __ultoa(local_30,(char *)((int)&local_30 + ~uVar6 + 3),10);
    }
    bVar2 = FUN_10007a60((int)this);
    if (((CONCAT31(extraout_var_00,bVar2) != 0) && (local_34 != 0)) && (local_34 != 0x206e6170)) {
      FUN_10008aa0(this,param_1);
    }
  }
  else {
    uVar6 = 0xffffffff;
    pcVar8 = &DAT_10019438;
    do {
      pcVar10 = pcVar8;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar10 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar10;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar8 = pcVar10 + -uVar6;
    pcVar10 = local_2c;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar10 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar10 = pcVar10 + 1;
    }
  }
  FUN_100089c0(this,iVar4);
  if (param_2 != (char *)0x0) {
    uVar6 = 0xffffffff;
    pcVar8 = local_2c;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    _strncpy(param_2,local_2c,~uVar6);
  }
  return 1;
}


