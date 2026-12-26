
/* ==== FUN_10001b20 @ 10001b20 ==== 
 * signature: undefined __thiscall FUN_10001b20(void * this, int param_1, undefined4 * param_2)
 * body: 10001b20-10001e38
 */

void __thiscall FUN_10001b20(void *this,int param_1,undefined4 *param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  longlong lVar6;
  undefined1 uVar7;
  int iVar8;
  double dVar9;
  undefined4 local_c;
  undefined4 uStack_8;
  
  if (param_1 == 0) {
    switch(param_2[5]) {
    case 1:
      *(uint *)((int)this + 0x14) = *(uint *)((int)this + 0x14) | 8;
      *(undefined2 *)(param_2 + 6) = 3;
      break;
    case 3:
      *(uint *)((int)this + 0x14) = *(uint *)((int)this + 0x14) | 8;
    case 2:
      *(uint *)((int)this + 0x14) = *(uint *)((int)this + 0x14) | 1;
      *(undefined2 *)(param_2 + 6) = 3;
      cVar1 = *(char *)(*(int *)((int)this + 4) + 0x19);
      if ((cVar1 == '\0') || (cVar1 == '\x04')) {
        *(uint *)((int)this + 0x14) = *(uint *)((int)this + 0x14) | 0x10;
      }
      break;
    case 5:
      *(undefined2 *)((int)param_2 + 0x1a) = 8;
      break;
    case 6:
      uVar2 = *(uint *)((int)this + 0x14);
      *(uint *)((int)this + 0x14) = uVar2 | 8;
      *(uint *)((int)this + 0x14) = uVar2 | 0xc;
      *(undefined2 *)(param_2 + 6) = 3;
      *(undefined2 *)((int)param_2 + 0x1a) = 8;
      break;
    case 7:
      *(undefined2 *)((int)param_2 + 0x1a) = 8;
      *(undefined2 *)(param_2 + 6) = 3;
      *(uint *)((int)this + 0x14) = *(uint *)((int)this + 0x14) | 0x10;
    }
  }
  else if (param_1 == 1) {
    if (param_2[5] == 3) {
      *(uint *)((int)this + 0x14) = *(uint *)((int)this + 0x14) | 2;
      *(undefined2 *)(param_2 + 6) = 4;
    }
    else if (param_2[5] == 6) {
      *(uint *)((int)this + 0x14) = *(uint *)((int)this + 0x14) | 4;
      *(undefined2 *)(param_2 + 6) = 4;
      *(undefined2 *)((int)param_2 + 0x1a) = 8;
    }
  }
  else if (param_1 == 2) {
    if (param_2[5] == 3) {
      *(undefined2 *)(param_2 + 6) = 1;
      *(uint *)((int)this + 0x14) = *(uint *)((int)this + 0x14) | 8;
    }
    else if (param_2[5] == 7) {
      param_2[8] = 2;
      param_2[9] = 0x100;
      *(undefined2 *)((int)param_2 + 0x1a) = 8;
      *(undefined2 *)(param_2 + 10) = 0;
      *(undefined2 *)((int)param_2 + 0x2a) = 0;
      *(undefined2 *)(param_2 + 0xb) = 0;
      *(undefined2 *)((int)param_2 + 0x2e) = 0;
      iVar4 = 0xff;
      puVar3 = param_2 + 0xc;
      do {
        *(undefined2 *)puVar3 = 0;
        *(undefined2 *)((int)puVar3 + 2) = 0xffff;
        iVar4 = iVar4 + -1;
        *(undefined2 *)(puVar3 + 1) = 0xffff;
        *(undefined2 *)((int)puVar3 + 6) = 0xffff;
        puVar3 = puVar3 + 2;
      } while (iVar4 != 0);
      *(uint *)((int)this + 0x14) = *(uint *)((int)this + 0x14) | 0x20;
    }
  }
  param_2[5] = param_1;
  if ((*(uint *)((int)this + 0x14) & 3) != 0) {
    FUN_100088ef(*(int *)this);
  }
  if ((*(byte *)(*(int *)((int)this + 4) + 8) & 0x20) == 0) {
    if ((param_2[5] != 0) || ((*(byte *)((int)this + 0x14) & 8) == 0)) goto LAB_10001cfa;
    uStack_8 = 0xff00ff;
    iVar8 = 0;
    local_c = CONCAT22(0xff,(undefined2)local_c);
    uVar7 = 1;
    puVar3 = &local_c;
    iVar4 = *(int *)this;
  }
  else {
    if (param_2[5] != 0) goto LAB_10001cfa;
    puVar3 = (undefined4 *)(*(int *)((int)this + 4) + 0x4e);
    iVar4 = *(int *)this;
    iVar8 = 1;
    uVar7 = 2;
  }
  FUN_10007bf0(iVar4,puVar3,uVar7,iVar8,1.0);
LAB_10001cfa:
  if ((*(byte *)(*(int *)((int)this + 4) + 8) & 1) == 0) {
    dVar9 = 0.45;
  }
  else {
    dVar9 = (double)*(float *)(*(int *)((int)this + 4) + 0x20);
  }
  FUN_100088c2(*(int *)this,1.8,dVar9);
  if ((*(byte *)((int)this + 0x14) & 4) != 0) {
    FUN_10007c4d(*(int *)this);
  }
  if (param_2[5] == 5) {
    FUN_1000776e(*(int *)this,(undefined4 *)(*(int *)((int)this + 4) + 0x38));
  }
  if (((*(char *)(*(int *)((int)this + 4) + 0x19) == '\x03') ||
      ((*(byte *)((int)this + 0x14) & 0x20) != 0)) &&
     (*(byte *)(*(int *)((int)this + 4) + 0x18) < 8)) {
    FUN_1000773b(*(int *)this);
  }
  if ((*(byte *)((int)this + 0x14) & 0x10) != 0) {
    FUN_10008904(*(int *)this);
  }
  if (*(char *)(*(int *)((int)this + 4) + 0x18) == '\x10') {
    FUN_10007712(*(int *)this);
  }
  FUN_10006341(*(int **)this,*(int **)((int)this + 4));
  param_2[1] = **(undefined4 **)((int)this + 4);
  *param_2 = *(undefined4 *)(*(int *)((int)this + 4) + 4);
  iVar4 = *(int *)((int)this + 4);
  if (((*(byte *)(iVar4 + 8) & 0x80) == 0) || (*(char *)(iVar4 + 0x6c) != '\x01')) {
    uVar5 = 0x48;
    param_2[3] = 0x48;
  }
  else {
    local_c = *(undefined4 *)(iVar4 + 100);
    uStack_8 = 0;
    lVar6 = __ftol();
    param_2[3] = (int)lVar6;
    local_c = *(undefined4 *)(*(int *)((int)this + 4) + 0x68);
    uStack_8 = 0;
    lVar6 = __ftol();
    uVar5 = (undefined4)lVar6;
  }
  param_2[2] = uVar5;
  *(ushort *)((int)param_2 + 0x1a) = (ushort)*(byte *)(*(int *)((int)this + 4) + 0x18);
  uVar5 = *(undefined4 *)(*(int *)((int)this + 4) + 0xc);
  param_2[4] = uVar5;
  *(undefined4 *)((int)this + 0x10) = uVar5;
  *(undefined2 *)(param_2 + 7) = 0xffff;
  return;
}


