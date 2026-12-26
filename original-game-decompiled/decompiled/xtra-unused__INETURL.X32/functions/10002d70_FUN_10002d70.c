
/* ==== FUN_10002d70 @ 10002d70 ==== 
 * signature: int __thiscall FUN_10002d70(void * this, int param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4)
 * body: 10002d70-100032e6
 */

/* WARNING: Removing unreachable block (ram,0x10003211) */
/* WARNING: Removing unreachable block (ram,0x10003215) */
/* WARNING: Removing unreachable block (ram,0x1000322d) */

int __thiscall
FUN_10002d70(void *this,int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined4 *puVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 *puVar11;
  LPCSTR pCVar12;
  undefined1 local_19;
  size_t local_18 [3];
  char *local_c;
  undefined4 *puStack_8;
  undefined *puStack_4;
  
  puVar2 = (undefined1 *)FUN_10005c90(0x8000);
  *(undefined1 *)((int)this + 0x218) = 0;
  if (param_3 != (undefined4 *)0x0) {
    uVar3 = 0xffffffff;
    pcVar7 = (char *)&DAT_10010230;
    do {
      pcVar10 = pcVar7;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar10 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar10;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar7 = pcVar10 + -uVar3;
    pcVar10 = (char *)(param_3 + param_3[0x2ee] * 0x19);
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar10 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar10 = pcVar10 + 1;
    }
    uVar3 = 0xffffffff;
    local_c = (char *)(param_1 + 8);
    pcVar7 = local_c;
    do {
      pcVar10 = pcVar7;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar10 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar10;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar7 = pcVar10 + -uVar3;
    pcVar10 = (char *)(param_3 + param_3[0x2ee] * 0x19 + 0x177);
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar10 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar10 = pcVar10 + 1;
    }
    uVar3 = 0xffffffff;
    iVar5 = param_3[0x2ee];
    param_3[0x2ee] = iVar5 + 1;
    pcVar7 = s_Referer_10010228;
    do {
      pcVar10 = pcVar7;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar10 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar10;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar7 = pcVar10 + -uVar3;
    pcVar10 = (char *)(param_3 + (iVar5 + 1) * 0x19);
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar10 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar10 = pcVar10 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar7 = &DAT_1001018c;
    do {
      pcVar10 = pcVar7;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar10 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar10;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar7 = pcVar10 + -uVar3;
    pcVar10 = (char *)(param_3 + param_3[0x2ee] * 0x19 + 0x177);
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar10 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar10 = pcVar10 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar7 = local_c;
    do {
      pcVar10 = pcVar7;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar10 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar10;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar7 = (char *)(param_3 + param_3[0x2ee] * 0x19 + 0x177);
    do {
      pcVar9 = pcVar7;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar9;
    } while (cVar1 != '\0');
    pcVar7 = pcVar10 + -uVar3;
    pcVar10 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar10 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar10 = pcVar10 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar7 = &DAT_100100e0;
    do {
      pcVar10 = pcVar7;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar10 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar10;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar7 = (char *)(param_3 + param_3[0x2ee] * 0x19 + 0x177);
    do {
      pcVar9 = pcVar7;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar9;
    } while (cVar1 != '\0');
    pcVar7 = pcVar10 + -uVar3;
    pcVar10 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar10 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar10 = pcVar10 + 1;
    }
    local_18[0] = 0xffffffff;
    iVar5 = param_3[0x2ee];
    param_3[0x2ee] = iVar5 + 1;
    pcVar7 = s_Accept_10010220;
    do {
      pcVar10 = pcVar7;
      if (local_18[0] == 0) break;
      local_18[0] = local_18[0] - 1;
      pcVar10 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar10;
    } while (cVar1 != '\0');
    local_18[0] = ~local_18[0];
    pcVar7 = pcVar10 + -local_18[0];
    pcVar10 = (char *)(param_3 + (iVar5 + 1) * 0x19);
    for (uVar3 = local_18[0] >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar3 = local_18[0] & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar10 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar10 = pcVar10 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar7 = s_image_gif__image_x_xbitmap__imag_100101e4;
    do {
      pcVar10 = pcVar7;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar10 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar10;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar7 = pcVar10 + -uVar3;
    pcVar10 = (char *)(param_3 + param_3[0x2ee] * 0x19 + 0x177);
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar10 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar10 = pcVar10 + 1;
    }
    param_3[0x2ee] = param_3[0x2ee] + 1;
    FUN_10002b30(this,(int)param_3);
  }
  iVar5 = 0xf;
  param_3[0x2ee] = 0;
  puVar8 = param_3;
  do {
    puVar11 = puVar8;
    for (iVar6 = 0x19; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar11 = 0;
      puVar11 = puVar11 + 1;
    }
    puVar11 = puVar8 + 0x177;
    for (iVar6 = 0x19; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar11 = 0;
      puVar11 = puVar11 + 1;
    }
    puVar8 = puVar8 + 0x19;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  *(undefined4 *)((int)this + 0x200) = param_2;
  *(undefined4 *)((int)this + 0x1fc) = param_4;
  *(int *)((int)this + 0x208) = param_1;
  *(undefined4 *)((int)this + 0x204) = 0;
  iVar5 = FUN_10002760(this);
  if (iVar5 == 0) {
    FUN_10001570();
    FUN_10002880(this);
    if (param_3 == (undefined4 *)0x0) {
      pCVar12 = (LPCSTR)&DAT_10010030;
    }
    else {
      pCVar12 = (LPCSTR)((int)this + 0x218);
    }
    FUN_100012f0(this,pCVar12);
    local_19 = 10;
    FUN_10001580();
    iVar5 = FUN_10001390(this,puVar2,0x32,(int)&local_19,(void *)0x1);
    if (iVar5 == 0) {
      FUN_10005c80(puVar2);
      iVar5 = (**(code **)((int)this + 0x200))(0,0,*(undefined4 *)((int)this + 0x1fc));
      return iVar5;
    }
    iVar5 = (**(code **)((int)this + 0x200))(iVar5,puVar2,*(undefined4 *)((int)this + 0x1fc));
    if (iVar5 != 0) {
      FUN_10005c80(puVar2);
      (**(code **)((int)this + 0x200))(0,0,*(undefined4 *)((int)this + 0x1fc));
      return iVar5;
    }
    *puVar2 = 0;
    local_c = &DAT_100101dc;
    local_18[0] = 4;
    local_18[1] = 2;
    puStack_8 = &DAT_100101d8;
    puStack_4 = &DAT_100101d4;
    local_18[2] = 2;
    FUN_10001580();
    iVar5 = FUN_10003540(this,puVar2,500,&local_c,local_18,3);
    if (iVar5 == 0) {
      FUN_10005c80(puVar2);
      iVar5 = (**(code **)((int)this + 0x200))(0,0,*(undefined4 *)((int)this + 0x1fc));
      return iVar5;
    }
    iVar5 = (**(code **)((int)this + 0x200))(iVar5,puVar2,*(undefined4 *)((int)this + 0x1fc));
    if (iVar5 != 0) {
      FUN_10005c80(puVar2);
      (**(code **)((int)this + 0x200))(0,0,*(undefined4 *)((int)this + 0x1fc));
      return iVar5;
    }
    FUN_10001580();
    while (iVar5 = FUN_10001300(this,puVar2,0x8000), iVar5 != 0) {
      iVar5 = (**(code **)((int)this + 0x200))(iVar5,puVar2,*(undefined4 *)((int)this + 0x1fc));
      if (iVar5 != 0) {
        FUN_10005c80(puVar2);
        (**(code **)((int)this + 0x200))(0,0,*(undefined4 *)((int)this + 0x1fc));
        return iVar5;
      }
    }
    FUN_10005c80(puVar2);
    iVar6 = (**(code **)((int)this + 0x200))(0,0,*(undefined4 *)((int)this + 0x1fc));
    iVar5 = 0;
    if (iVar6 != 0) {
      (**(code **)((int)this + 0x200))(0,0,*(undefined4 *)((int)this + 0x1fc));
      return iVar6;
    }
  }
  else {
    if (iVar5 == 1) {
      iVar5 = -0x7ffbefbc;
    }
    else if (iVar5 == 2) {
      iVar5 = -0x7ffbefce;
    }
    else {
      iVar5 = -0x7ffbefc8;
    }
    FUN_10005c80(puVar2);
    **(int **)((int)this + 0x1fc) = iVar5;
    (**(code **)((int)this + 0x200))(0,0,*(undefined4 *)((int)this + 0x1fc));
  }
  return iVar5;
}


