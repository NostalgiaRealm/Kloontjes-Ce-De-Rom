
/* ==== FUN_100010e0 @ 100010e0 ==== 
 * signature: undefined4 __thiscall FUN_100010e0(void * this, int param_1, undefined2 * param_2, undefined4 * param_3)
 * body: 100010e0-1000178f
 */

undefined4 __thiscall FUN_100010e0(void *this,int param_1,undefined2 *param_2,undefined4 *param_3)

{
  short *psVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  ushort uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 extraout_ECX;
  uint uVar10;
  undefined4 extraout_ECX_00;
  int iVar11;
  short sVar12;
  longlong lVar13;
  undefined2 local_50;
  short local_4e;
  int local_24;
  int local_20;
  int local_1c;
  
  if (*(int *)((int)this + 8) == 0) {
    piVar6 = FUN_10006450(DAT_10032a20,&DAT_1002f030,0,0x10003db0,0,0x10003e40,FUN_10003f00,
                          0x10003f20,0x10003f60,0x10003f70);
    *(int **)((int)this + 8) = piVar6;
  }
  if (*(int *)((int)this + 8) == 0) {
    return 0x800412c3;
  }
  piVar6 = (int *)(param_1 + 4);
  FUN_10007cb0(*(int *)((int)this + 8),0x100);
  FUN_10007cb0(*(int *)((int)this + 8),0x101);
  FUN_10007cb0(*(int *)((int)this + 8),0x128);
  if (local_4e == 1) {
    lVar13 = __ftol();
    uVar7 = (undefined4)lVar13;
    *(undefined4 *)(param_1 + 0xc) = uVar7;
LAB_10001251:
    *(undefined4 *)(param_1 + 8) = uVar7;
  }
  else {
    FUN_10007cb0(*(int *)((int)this + 8),0x11a);
    FUN_10007cb0(*(int *)((int)this + 8),0x11b);
    lVar13 = __ftol();
    *(int *)(param_1 + 0xc) = (int)lVar13;
    lVar13 = __ftol();
    *(int *)(param_1 + 8) = (int)lVar13;
    if (local_4e == 3) {
      lVar13 = __ftol();
      *(int *)(param_1 + 0xc) = (int)lVar13;
      lVar13 = __ftol();
      *(int *)(param_1 + 8) = (int)lVar13;
    }
    if (*(int *)(param_1 + 0xc) < 1) {
      lVar13 = __ftol();
      *(int *)(param_1 + 0xc) = (int)lVar13;
    }
    if (*(int *)(param_1 + 8) < 1) {
      lVar13 = __ftol();
      uVar7 = (undefined4)lVar13;
      goto LAB_10001251;
    }
  }
  iVar8 = FUN_10007cb0(*(int *)((int)this + 8),0x115);
  if (iVar8 != 1) {
    *(undefined2 *)(param_1 + 0x18) = 1;
  }
  psVar1 = (short *)(param_1 + 0x1a);
  iVar8 = FUN_10007cb0(*(int *)((int)this + 8),0x102);
  if (iVar8 != 1) {
    *psVar1 = 1;
  }
  *(undefined2 *)(param_1 + 0x1c) = 0xffff;
  *(int *)(param_1 + 0x10) = (int)*(short *)(param_1 + 0x18) * *piVar6;
  FUN_10007cb0(*(int *)((int)this + 8),0x106);
  switch(local_50) {
  case 0:
    if (*psVar1 != 1) {
      FUN_10014162(extraout_ECX);
      lVar13 = __ftol();
      uVar9 = (uint)lVar13;
      *(uint *)(param_1 + 0x20) = uVar9;
      *(undefined4 *)(param_1 + 0x14) = 2;
      *(undefined4 *)(param_1 + 0x24) = 0x100;
      sVar12 = 0;
      if (0 < (int)uVar9) {
        do {
          iVar11 = (int)sVar12;
          sVar12 = sVar12 + 1;
          iVar8 = uVar9 - iVar11;
          puVar2 = (undefined4 *)(param_1 + 0x20 + iVar8 * 8);
          iVar8 = iVar8 * 8;
          *(undefined2 *)puVar2 = 0;
          uVar4 = (undefined2)((iVar11 * 0xffff) / (int)(uVar9 - 1));
          *(undefined2 *)(param_1 + 0x22 + iVar8) = uVar4;
          *(undefined2 *)(param_1 + 0x24 + iVar8) = uVar4;
          *(undefined2 *)(param_1 + 0x26 + iVar8) = *(undefined2 *)(param_1 + 0x22 + iVar8);
          uVar7 = puVar2[1];
          *(undefined4 *)((int)this + iVar8 + 0x10) = *puVar2;
          *(undefined4 *)((int)this + iVar8 + 0x14) = uVar7;
        } while ((int)sVar12 < (int)uVar9);
      }
      if ((short)lVar13 < 0x100) {
        puVar3 = (undefined2 *)((int)this + uVar9 * 8 + 0x12);
        uVar10 = uVar9;
        do {
          sVar12 = (short)uVar10;
          uVar5 = sVar12 + 1;
          uVar10 = (uint)uVar5;
          iVar11 = sVar12 * 8;
          iVar8 = param_1 + iVar11;
          *(undefined2 *)(iVar8 + 0x28) = 0;
          *(undefined2 *)(iVar8 + 0x2a) = *puVar3;
          *(undefined2 *)(iVar8 + 0x2c) = *puVar3;
          *(undefined2 *)(iVar8 + 0x2e) = *puVar3;
          uVar7 = *(undefined4 *)((int)this + uVar9 * 8 + 0x14);
          *(undefined4 *)((int)this + iVar11 + 0x18) = *(undefined4 *)((int)this + uVar9 * 8 + 0x10)
          ;
          *(undefined4 *)((int)this + iVar11 + 0x1c) = uVar7;
        } while ((short)uVar5 < 0x100);
      }
      *(undefined2 *)(param_1 + 0x18) = 1;
      *param_2 = 2;
      param_3[1] = 0;
      *param_3 = 2;
      return 0;
    }
    *(undefined4 *)(param_1 + 0x14) = 7;
    *(int *)(param_1 + 0x10) = (int)(*piVar6 + 7 + (*piVar6 + 7 >> 0x1f & 7U)) >> 3;
    goto LAB_100012f7;
  case 1:
    if (*psVar1 != 1) {
      FUN_10014162(extraout_ECX);
      lVar13 = __ftol();
      uVar9 = (uint)lVar13;
      *(uint *)(param_1 + 0x20) = uVar9;
      *(undefined4 *)(param_1 + 0x14) = 2;
      *(undefined4 *)(param_1 + 0x24) = 0x100;
      sVar12 = 0;
      if (0 < (int)uVar9) {
        do {
          iVar8 = (int)sVar12;
          sVar12 = sVar12 + 1;
          puVar2 = (undefined4 *)(param_1 + 0x28 + iVar8 * 8);
          *(undefined2 *)puVar2 = 0;
          uVar4 = (undefined2)((iVar8 * 0xffff) / (int)(uVar9 - 1));
          *(undefined2 *)(param_1 + 0x2a + iVar8 * 8) = uVar4;
          *(undefined2 *)(param_1 + 0x2c + iVar8 * 8) = uVar4;
          *(undefined2 *)(param_1 + 0x2e + iVar8 * 8) = *(undefined2 *)(param_1 + 0x2a + iVar8 * 8);
          uVar7 = puVar2[1];
          *(undefined4 *)((int)this + iVar8 * 8 + 0x18) = *puVar2;
          *(undefined4 *)((int)this + iVar8 * 8 + 0x1c) = uVar7;
        } while ((int)sVar12 < (int)uVar9);
      }
      if ((short)lVar13 < 0x100) {
        puVar3 = (undefined2 *)((int)this + uVar9 * 8 + 0x12);
        uVar10 = uVar9;
        do {
          sVar12 = (short)uVar10;
          uVar5 = sVar12 + 1;
          uVar10 = (uint)uVar5;
          iVar11 = sVar12 * 8;
          iVar8 = param_1 + iVar11;
          *(undefined2 *)(iVar8 + 0x28) = 0;
          *(undefined2 *)(iVar8 + 0x2a) = *puVar3;
          *(undefined2 *)(iVar8 + 0x2c) = *puVar3;
          *(undefined2 *)(iVar8 + 0x2e) = *puVar3;
          uVar7 = *(undefined4 *)((int)this + uVar9 * 8 + 0x14);
          *(undefined4 *)((int)this + iVar11 + 0x18) = *(undefined4 *)((int)this + uVar9 * 8 + 0x10)
          ;
          *(undefined4 *)((int)this + iVar11 + 0x1c) = uVar7;
        } while ((short)uVar5 < 0x100);
      }
      *(undefined2 *)(param_1 + 0x18) = 1;
      *param_2 = 2;
      param_3[1] = 0;
      *param_3 = 2;
      return 0;
    }
    *(undefined4 *)(param_1 + 0x14) = 7;
    *(int *)(param_1 + 0x10) = (int)(*piVar6 + 7 + (*piVar6 + 7 >> 0x1f & 7U)) >> 3;
    *(uint *)((int)this + 4) = *(uint *)((int)this + 4) | 0x20;
LAB_100012f7:
    *param_2 = 3;
    param_3[1] = 2;
    param_3[2] = 0;
    *param_3 = 7;
    break;
  case 2:
    if (*(short *)(param_1 + 0x18) < 4) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      *param_2 = 1;
      *param_3 = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *param_2 = 2;
      param_3[1] = 0;
      *param_3 = 1;
    }
    break;
  case 3:
    if (*(short *)(param_1 + 0x18) < 2) {
      *(undefined4 *)(param_1 + 0x14) = 2;
      *(int *)(param_1 + 0x10) = (int)*(short *)(param_1 + 0x18) * *piVar6;
      *param_2 = 2;
      param_3[1] = 0;
      *param_3 = 2;
    }
    else {
      *(undefined4 *)(param_1 + 0x14) = 3;
      *param_2 = 4;
      param_3[1] = 1;
      param_3[2] = 2;
      param_3[3] = 0;
      *param_3 = 3;
    }
    FUN_10007cb0(*(int *)((int)this + 8),0x140);
    FUN_10014162(extraout_ECX_00);
    sVar12 = 0;
    lVar13 = __ftol();
    uVar9 = (uint)lVar13;
    *(uint *)(param_1 + 0x20) = uVar9;
    *(undefined4 *)(param_1 + 0x24) = 0x100;
    if (0 < (int)uVar9) {
      do {
        iVar11 = (int)sVar12;
        sVar12 = sVar12 + 1;
        puVar2 = (undefined4 *)(param_1 + 0x28 + iVar11 * 8);
        iVar8 = param_1 + iVar11 * 8;
        *(undefined2 *)puVar2 = 0;
        *(undefined2 *)(iVar8 + 0x2a) = *(undefined2 *)(local_24 + iVar11 * 2);
        *(undefined2 *)(iVar8 + 0x2c) = *(undefined2 *)(local_20 + iVar11 * 2);
        *(undefined2 *)(iVar8 + 0x2e) = *(undefined2 *)(local_1c + iVar11 * 2);
        uVar7 = puVar2[1];
        *(undefined4 *)((int)this + iVar11 * 8 + 0x18) = *puVar2;
        *(undefined4 *)((int)this + iVar11 * 8 + 0x1c) = uVar7;
      } while ((int)sVar12 < (int)uVar9);
    }
    if ((short)lVar13 < 0x100) {
      puVar3 = (undefined2 *)(param_1 + 0x22 + uVar9 * 8);
      do {
        sVar12 = (short)uVar9;
        uVar5 = sVar12 + 1;
        uVar9 = (uint)uVar5;
        iVar11 = sVar12 * 8;
        puVar2 = (undefined4 *)(param_1 + 0x28 + iVar11);
        iVar8 = param_1 + iVar11;
        *(undefined2 *)puVar2 = 0;
        *(undefined2 *)(iVar8 + 0x2a) = *puVar3;
        *(undefined2 *)(iVar8 + 0x2c) = *puVar3;
        *(undefined2 *)(iVar8 + 0x2e) = *puVar3;
        uVar7 = puVar2[1];
        *(undefined4 *)((int)this + iVar11 + 0x18) = *puVar2;
        *(undefined4 *)((int)this + iVar11 + 0x1c) = uVar7;
      } while ((short)uVar5 < 0x100);
    }
    break;
  case 5:
    *(undefined4 *)(param_1 + 0x14) = 4;
    *param_2 = 2;
    param_3[1] = 0;
    *param_3 = 4;
    break;
  case 6:
    return 0x800412c3;
  case 8:
    return 0x800412c3;
  }
  return 0;
}


