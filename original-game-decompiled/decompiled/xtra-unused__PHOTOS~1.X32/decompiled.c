/* Ghidra 12.1.4 generated C-like pseudocode for PHOTOS~1.X32.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: undefined4 * __fastcall FUN_10001000(undefined4 * param_1)
 * body: 10001000-1000101e
 */

undefined4 * __fastcall FUN_10001000(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[6] = 0;
  param_1[7] = 0x40520000;
  param_1[10] = 0;
  return param_1;
}



/* ==== FUN_10001020 @ 10001020 ==== 
 * signature: undefined __fastcall FUN_10001020(int param_1)
 * body: 10001020-10001042
 */

void __fastcall FUN_10001020(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x30) + 0x14))
              (*(int **)(param_1 + 0x30),*(int *)(param_1 + 0x2c));
  }
  piVar1 = *(int **)(param_1 + 0x30);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_10001050 @ 10001050 ==== 
 * signature: undefined4 __thiscall FUN_10001050(void * this, int * param_1)
 * body: 10001050-10001061
 */

undefined4 __thiscall FUN_10001050(void *this,int *param_1)

{
  *(int **)((int)this + 0x30) = param_1;
  (**(code **)(*param_1 + 4))(param_1);
  return 0;
}



/* ==== FUN_10001070 @ 10001070 ==== 
 * signature: undefined4 __fastcall FUN_10001070(short * param_1)
 * body: 10001070-10001083
 */

undefined4 __fastcall FUN_10001070(short *param_1)

{
  undefined4 uVar1;
  
  if (DAT_10010310 == 0) {
    return 0x800412c3;
  }
  uVar1 = FUN_100017c0(param_1);
  return uVar1;
}



/* ==== FUN_10001090 @ 10001090 ==== 
 * signature: int * __thiscall FUN_10001090(void * this, undefined4 * param_1, undefined2 * param_2, undefined4 * param_3)
 * body: 10001090-1000155c
 */

int * __thiscall
FUN_10001090(void *this,undefined4 *param_1,undefined2 *param_2,undefined4 *param_3)

{
  short sVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  short local_1a;
  short local_18;
  int *local_10;
  
  local_10 = (int *)FUN_100017c0(this);
  if (local_10 == (int *)0x0) {
    local_10 = (int *)FUN_100018f0((int)this);
  }
  if (local_10 != (int *)0x0) {
    return local_10;
  }
  piVar5 = FUN_10001ac0(this);
  if (piVar5 != (int *)0x0) {
    return piVar5;
  }
  param_1[1] = *(undefined4 *)((int)this + 8);
  *param_1 = *(undefined4 *)((int)this + 4);
  lVar14 = __ftol();
  param_1[3] = (int)lVar14;
  lVar14 = __ftol();
  param_1[2] = (int)lVar14;
  param_1[4] = (int)*(short *)this * *(int *)((int)this + 8);
  sVar8 = *(short *)this;
  *(short *)(param_1 + 6) = sVar8;
  sVar1 = *(short *)((int)this + 0xc);
  param_1[8] = 0;
  param_1[9] = 0x100;
  *(undefined2 *)(param_1 + 7) = 0xffff;
  *(short *)((int)param_1 + 0x1a) = sVar1;
  local_10 = (int *)0x0;
  switch(*(undefined4 *)((int)this + 0x10)) {
  case 0:
    param_1[5] = 7;
    *(undefined2 *)(param_1 + 6) = 1;
    *(undefined2 *)((int)param_1 + 0x1a) = 1;
    *param_2 = 3;
    param_3[1] = 2;
    param_3[2] = 0;
    *param_3 = 7;
    break;
  case 1:
  case 8:
    iVar6 = 2;
    uVar9 = (uint)sVar1;
    uVar10 = uVar9;
    if (sVar1 < 0) {
      uVar10 = -uVar9;
    }
    iVar13 = 1;
    while( true ) {
      if ((uVar10 & 1) != 0) {
        iVar13 = iVar13 * iVar6;
      }
      uVar10 = (int)uVar10 >> 1;
      if (uVar10 == 0) break;
      iVar6 = iVar6 * iVar6;
    }
    if (sVar1 < 0) {
      iVar13 = (int)(1 / (longlong)iVar13);
    }
    if ((double)iVar13 < 256.0) {
      if (sVar1 < 0) {
        uVar9 = -uVar9;
      }
      do {
        uVar9 = (int)uVar9 >> 1;
      } while (uVar9 != 0);
    }
    lVar14 = __ftol();
    iVar6 = (int)lVar14;
    param_1[5] = 2;
    param_1[9] = 0x100;
    param_1[8] = iVar6;
    iVar13 = (**(code **)(**(int **)((int)this + 0x30) + 0xc))(*(int **)((int)this + 0x30),0x300);
    *(int *)((int)this + 0x2c) = iVar13;
    if (iVar13 == 0) {
      return (int *)0x80040002;
    }
    uVar7 = (**(code **)(**(int **)((int)this + 0x30) + 0x20))(*(int **)((int)this + 0x30),iVar13);
    sVar8 = 0;
    *(undefined4 *)((int)this + 0x14) = uVar7;
    if (0 < iVar6) {
      do {
        iVar12 = (int)sVar8;
        sVar8 = sVar8 + 1;
        *(undefined2 *)(param_1 + iVar12 * 2 + 10) = 0;
        uVar4 = (undefined2)((iVar12 * 0xffff) / (iVar6 + -1));
        *(undefined2 *)((int)param_1 + iVar12 * 8 + 0x2a) = uVar4;
        *(undefined2 *)(param_1 + iVar12 * 2 + 0xb) = uVar4;
        *(undefined2 *)((int)param_1 + iVar12 * 8 + 0x2e) =
             *(undefined2 *)((int)param_1 + iVar12 * 8 + 0x2a);
        iVar13 = iVar12 * 3;
        *(undefined1 *)(*(int *)((int)this + 0x14) + iVar13) =
             *(undefined1 *)((int)param_1 + iVar12 * 8 + 0x2a);
        puVar11 = (undefined1 *)(*(int *)((int)this + 0x14) + iVar13);
        puVar11[1] = *puVar11;
        puVar11 = (undefined1 *)(iVar13 + *(int *)((int)this + 0x14));
        puVar11[2] = *puVar11;
      } while (sVar8 < iVar6);
    }
    local_18 = (short)lVar14;
    local_1a = local_18;
    if (local_18 < 0x100) {
      do {
        uVar4 = *(undefined2 *)((int)param_1 + iVar6 * 8 + 0x22);
        uVar2 = *(undefined2 *)(param_1 + iVar6 * 2 + 9);
        uVar3 = *(undefined2 *)((int)param_1 + iVar6 * 8 + 0x26);
        iVar13 = (int)local_1a;
        *(undefined2 *)(param_1 + iVar13 * 2 + 10) = 0;
        local_1a = local_1a + 1;
        *(undefined2 *)((int)param_1 + iVar13 * 8 + 0x2a) = uVar4;
        *(undefined2 *)(param_1 + iVar13 * 2 + 0xb) = uVar2;
        *(undefined2 *)((int)param_1 + iVar13 * 8 + 0x2e) = uVar3;
        iVar13 = iVar13 * 3;
        *(char *)(*(int *)((int)this + 0x14) + iVar13) = (char)uVar4;
        *(char *)(*(int *)((int)this + 0x14) + 1 + iVar13) = (char)uVar2;
        *(char *)(*(int *)((int)this + 0x14) + 2 + iVar13) = (char)uVar3;
      } while (local_1a < 0x100);
    }
    *(undefined2 *)(param_1 + 6) = 1;
    *(undefined2 *)((int)param_1 + 0x1a) = *(undefined2 *)((int)this + 0xc);
    *param_2 = 2;
    param_3[1] = 0;
    *param_3 = 2;
    if (*(short *)this == 2) {
      param_1[5] = 3;
      *(undefined2 *)(param_1 + 6) = 2;
      *param_2 = 3;
      param_3[1] = 2;
      param_3[2] = 0;
      *param_3 = 1;
    }
    break;
  case 2:
    if (sVar8 == 1) {
      param_1[5] = 2;
      *param_2 = 2;
      param_3[1] = 0;
      *param_3 = 2;
    }
    else if (1 < sVar8) {
      param_1[5] = 3;
      *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) | 0x10;
      *param_2 = 4;
      param_3[1] = 1;
      param_3[2] = 2;
      param_3[3] = 0;
      *param_3 = 3;
    }
    param_1[8] = 0x100;
    param_1[9] = 0x100;
    local_1a = 0;
    do {
      iVar13 = (int)local_1a;
      local_1a = local_1a + 1;
      puVar11 = (undefined1 *)((int)param_1 + iVar13 * 8 + 0x2a);
      *(undefined2 *)(param_1 + iVar13 * 2 + 10) = 0;
      iVar6 = iVar13 * 3;
      *puVar11 = *(undefined1 *)(*(int *)((int)this + 0x14) + iVar6);
      *(undefined1 *)(param_1 + iVar13 * 2 + 0xb) =
           *(undefined1 *)(*(int *)((int)this + 0x14) + 1 + iVar6);
      *(undefined1 *)((int)param_1 + iVar13 * 8 + 0x2e) =
           *(undefined1 *)(*(int *)((int)this + 0x14) + 2 + iVar6);
      puVar11[1] = *(undefined1 *)(*(int *)((int)this + 0x14) + iVar6);
      *(undefined1 *)((int)(param_1 + iVar13 * 2 + 0xb) + 1) =
           *(undefined1 *)(*(int *)((int)this + 0x14) + 1 + iVar6);
      *(undefined1 *)((int)param_1 + iVar13 * 8 + 0x2f) =
           *(undefined1 *)(*(int *)((int)this + 0x14) + 2 + iVar6);
    } while ((int)local_1a < (int)param_1[8]);
    break;
  case 3:
    if (sVar1 == 0x10) {
      param_1[5] = 6;
      *param_3 = 6;
      if (*(short *)(param_1 + 6) != 3) {
        if (*(short *)(param_1 + 6) < 4) {
          return (int *)0x0;
        }
        *param_2 = 3;
        param_3[1] = 1;
        param_3[2] = 0;
        return (int *)0x0;
      }
      *param_2 = 2;
    }
    else {
      if (sVar8 < 4) {
        param_1[5] = 0;
        *param_2 = 1;
        *param_3 = 0;
        return (int *)0x0;
      }
      param_1[5] = 1;
      *param_2 = 2;
      *param_3 = 1;
    }
    goto LAB_10001548;
  case 4:
    param_1[5] = 4;
    *param_2 = 2;
    *param_3 = 4;
LAB_10001548:
    param_3[1] = 0;
    break;
  default:
    local_10 = (int *)0x800412c3;
  }
  return local_10;
}



/* ==== FUN_1000155d @ 1000155d ==== 
 * signature: undefined __fastcall FUN_1000155d(undefined4 * param_1, byte param_2)
 * body: 1000155d-1000155f
 */

void __fastcall FUN_1000155d(undefined4 *param_1,byte param_2)

{
  uint uVar1;
  byte bVar3;
  code *pcVar4;
  int in_EAX;
  uint *puVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 uVar8;
  undefined2 *puVar9;
  byte bVar10;
  undefined4 *extraout_ECX;
  byte extraout_DL;
  byte bVar11;
  undefined4 unaff_EBX;
  byte in_CF;
  byte bVar12;
  bool bVar13;
  int in_stack_00000010;
  int in_stack_00000014;
  uint uVar2;
  
  puVar5 = (uint *)(in_EAX + 1);
  uVar1 = *puVar5;
  uVar2 = *puVar5;
  *puVar5 = (uint)((byte *)(uVar2 + (int)puVar5) + in_CF);
  *(char *)((int)param_1 + 0x11) =
       *(char *)((int)param_1 + 0x11) + (char)((uint)unaff_EBX >> 8) +
       (CARRY4(uVar1,(uint)puVar5) || CARRY4(uVar2 + (int)puVar5,(uint)in_CF));
  bVar12 = CARRY1(*(byte *)puVar5,param_2);
  bVar11 = *(byte *)puVar5;
  *(byte *)puVar5 = *(byte *)puVar5 + param_2;
  pcVar4 = (code *)swi(4);
  if (SCARRY1(bVar11,param_2)) {
    puVar5 = (uint *)(*pcVar4)();
    param_1 = extraout_ECX;
    param_2 = extraout_DL;
  }
  uVar1 = *puVar5;
  bVar13 = CARRY4((uint)puVar5,*puVar5) || CARRY4((int)puVar5 + uVar1,(uint)bVar12);
  pbVar6 = (byte *)(param_1 + 0xb840005);
  bVar11 = *pbVar6;
  bVar10 = (byte)((uint)param_1 >> 8);
  bVar3 = *pbVar6 + bVar10;
  *pbVar6 = bVar3 + bVar13;
  pbVar6 = (byte *)((int)puVar5 + uVar1) +
           (uint)(CARRY1(bVar11,bVar10) || CARRY1(bVar3,bVar13)) + bVar12 + 0x11331000;
  *pbVar6 = *pbVar6 + param_2;
  bVar11 = param_2 ^ (byte)*param_1;
  *pbVar6 = *pbVar6 + bVar11;
  bVar11 = bVar11 ^ (byte)*param_1;
  *pbVar6 = *pbVar6 + bVar11;
  if ((char)*pbVar6 < '\0') {
    *pbVar6 = *pbVar6 + bVar11;
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  if (in_stack_00000010 == 0) {
    switch(*(undefined4 *)(in_stack_00000014 + 0x14)) {
    case 1:
      *(undefined2 *)(in_stack_00000014 + 0x18) = 3;
      param_1[10] = param_1[10] | 8;
      break;
    case 2:
      *(undefined2 *)(in_stack_00000014 + 0x18) = 3;
      param_1[10] = param_1[10] | 4;
      break;
    case 3:
      *(undefined2 *)(in_stack_00000014 + 0x18) = 3;
      uVar1 = param_1[10];
      param_1[10] = uVar1 | 4;
      param_1[10] = uVar1 | 0xc;
      break;
    case 4:
      *(undefined2 *)(in_stack_00000014 + 0x18) = 3;
      param_1[10] = param_1[10] | 0x20;
      break;
    case 6:
      *(undefined2 *)(in_stack_00000014 + 0x18) = 3;
      *(undefined2 *)(in_stack_00000014 + 0x1a) = 8;
      uVar1 = param_1[10];
      param_1[10] = uVar1 | 8;
      param_1[10] = uVar1 | 9;
      break;
    case 7:
      *(undefined2 *)(in_stack_00000014 + 0x18) = 3;
      *(undefined2 *)(in_stack_00000014 + 0x1a) = 8;
      param_1[10] = param_1[10] | 0x40;
    }
  }
  else if (in_stack_00000010 == 1) {
    if (*(int *)(in_stack_00000014 + 0x14) == 3) {
      *(undefined2 *)(in_stack_00000014 + 0x18) = 4;
      param_1[10] = param_1[10] | 2;
    }
    else if (*(int *)(in_stack_00000014 + 0x14) == 6) {
      *(undefined2 *)(in_stack_00000014 + 0x1a) = 8;
      *(undefined2 *)(in_stack_00000014 + 0x18) = 4;
      param_1[10] = param_1[10] | 1;
    }
  }
  else if (in_stack_00000010 == 2) {
    if (*(int *)(in_stack_00000014 + 0x14) == 3) {
      *(undefined2 *)(in_stack_00000014 + 0x18) = 1;
      param_1[10] = param_1[10] | 8;
    }
    else if (*(int *)(in_stack_00000014 + 0x14) == 7) {
      *(undefined2 *)(in_stack_00000014 + 0x1a) = 8;
      param_1[10] = param_1[10] | 0x80;
      uVar8 = (**(code **)(*(int *)param_1[0xc] + 0xc))((int *)param_1[0xc],0x300);
      param_1[0xb] = uVar8;
      uVar8 = (**(code **)(*(int *)param_1[0xc] + 0x20))((int *)param_1[0xc],param_1[0xb]);
      param_1[5] = uVar8;
      *(undefined4 *)(in_stack_00000014 + 0x20) = 2;
      *(undefined4 *)(in_stack_00000014 + 0x24) = 0x100;
      *(undefined2 *)(in_stack_00000014 + 0x28) = 0;
      *(undefined2 *)(in_stack_00000014 + 0x2a) = 0;
      *(undefined2 *)(in_stack_00000014 + 0x2c) = 0;
      *(undefined2 *)(in_stack_00000014 + 0x2e) = 0;
      *(undefined1 *)param_1[5] = 0;
      *(undefined1 *)(param_1[5] + 1) = 0;
      *(undefined1 *)(param_1[5] + 2) = 0;
      iVar7 = 3;
      puVar9 = (undefined2 *)(in_stack_00000014 + 0x30);
      do {
        *puVar9 = 0;
        iVar7 = iVar7 + 3;
        puVar9[1] = 0xffff;
        puVar9[2] = 0xffff;
        puVar9[3] = 0xffff;
        *(undefined1 *)(param_1[5] + -3 + iVar7) = 0xff;
        *(undefined1 *)(param_1[5] + -2 + iVar7) = 0xff;
        *(undefined1 *)(param_1[5] + -1 + iVar7) = 0xff;
        puVar9 = puVar9 + 4;
      } while (iVar7 < 0x300);
    }
  }
  *(int *)(in_stack_00000014 + 0x14) = in_stack_00000010;
  if (in_stack_00000010 == 7) {
    iVar7 = *(int *)(in_stack_00000014 + 4) + 7;
    *(int *)(in_stack_00000014 + 0x10) = (int)(iVar7 + (iVar7 >> 0x1f & 7U)) >> 3;
    return;
  }
  *(int *)(in_stack_00000014 + 0x10) =
       (int)*(short *)(in_stack_00000014 + 0x18) * *(int *)(in_stack_00000014 + 4);
  return;
}



/* ==== FUN_10001590 @ 10001590 ==== 
 * signature: undefined __thiscall FUN_10001590(void * this, int param_1, int param_2)
 * body: 10001590-10001774
 */

void __thiscall FUN_10001590(void *this,int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  
  if (param_1 == 0) {
    switch(*(undefined4 *)(param_2 + 0x14)) {
    case 1:
      *(undefined2 *)(param_2 + 0x18) = 3;
      *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) | 8;
      break;
    case 2:
      *(undefined2 *)(param_2 + 0x18) = 3;
      *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) | 4;
      break;
    case 3:
      *(undefined2 *)(param_2 + 0x18) = 3;
      uVar1 = *(uint *)((int)this + 0x28);
      *(uint *)((int)this + 0x28) = uVar1 | 4;
      *(uint *)((int)this + 0x28) = uVar1 | 0xc;
      break;
    case 4:
      *(undefined2 *)(param_2 + 0x18) = 3;
      *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) | 0x20;
      break;
    case 6:
      *(undefined2 *)(param_2 + 0x18) = 3;
      *(undefined2 *)(param_2 + 0x1a) = 8;
      uVar1 = *(uint *)((int)this + 0x28);
      *(uint *)((int)this + 0x28) = uVar1 | 8;
      *(uint *)((int)this + 0x28) = uVar1 | 9;
      break;
    case 7:
      *(undefined2 *)(param_2 + 0x18) = 3;
      *(undefined2 *)(param_2 + 0x1a) = 8;
      *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) | 0x40;
    }
  }
  else if (param_1 == 1) {
    if (*(int *)(param_2 + 0x14) == 3) {
      *(undefined2 *)(param_2 + 0x18) = 4;
      *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) | 2;
    }
    else if (*(int *)(param_2 + 0x14) == 6) {
      *(undefined2 *)(param_2 + 0x1a) = 8;
      *(undefined2 *)(param_2 + 0x18) = 4;
      *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) | 1;
    }
  }
  else if (param_1 == 2) {
    if (*(int *)(param_2 + 0x14) == 3) {
      *(undefined2 *)(param_2 + 0x18) = 1;
      *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) | 8;
    }
    else if (*(int *)(param_2 + 0x14) == 7) {
      *(undefined2 *)(param_2 + 0x1a) = 8;
      *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) | 0x80;
      uVar3 = (**(code **)(**(int **)((int)this + 0x30) + 0xc))(*(int **)((int)this + 0x30),0x300);
      *(undefined4 *)((int)this + 0x2c) = uVar3;
      uVar3 = (**(code **)(**(int **)((int)this + 0x30) + 0x20))
                        (*(int **)((int)this + 0x30),*(undefined4 *)((int)this + 0x2c));
      *(undefined4 *)((int)this + 0x14) = uVar3;
      *(undefined4 *)(param_2 + 0x20) = 2;
      *(undefined4 *)(param_2 + 0x24) = 0x100;
      *(undefined2 *)(param_2 + 0x28) = 0;
      *(undefined2 *)(param_2 + 0x2a) = 0;
      *(undefined2 *)(param_2 + 0x2c) = 0;
      *(undefined2 *)(param_2 + 0x2e) = 0;
      **(undefined1 **)((int)this + 0x14) = 0;
      *(undefined1 *)(*(int *)((int)this + 0x14) + 1) = 0;
      *(undefined1 *)(*(int *)((int)this + 0x14) + 2) = 0;
      iVar2 = 3;
      puVar4 = (undefined2 *)(param_2 + 0x30);
      do {
        *puVar4 = 0;
        iVar2 = iVar2 + 3;
        puVar4[1] = 0xffff;
        puVar4[2] = 0xffff;
        puVar4[3] = 0xffff;
        *(undefined1 *)(*(int *)((int)this + 0x14) + -3 + iVar2) = 0xff;
        *(undefined1 *)(*(int *)((int)this + 0x14) + -2 + iVar2) = 0xff;
        *(undefined1 *)(*(int *)((int)this + 0x14) + -1 + iVar2) = 0xff;
        puVar4 = puVar4 + 4;
      } while (iVar2 < 0x300);
    }
  }
  *(int *)(param_2 + 0x14) = param_1;
  if (param_1 == 7) {
    iVar2 = *(int *)(param_2 + 4) + 7;
    *(int *)(param_2 + 0x10) = (int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3;
    return;
  }
  *(int *)(param_2 + 0x10) = (int)*(short *)(param_2 + 0x18) * *(int *)(param_2 + 4);
  return;
}



/* ==== FUN_10001775 @ 10001775 ==== 
 * signature: undefined __fastcall FUN_10001775(undefined4 param_1, undefined2 param_2)
 * body: 10001775-10001777
 */

void __fastcall FUN_10001775(undefined4 param_1,undefined2 param_2)

{
  code *pcVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  char *unaff_ESI;
  byte in_CF;
  
  iVar2 = in(param_2);
  pcVar3 = (char *)(iVar2 + 0x15f91000 + (uint)in_CF);
  cVar4 = (char)param_2;
  *pcVar3 = *pcVar3 + cVar4;
  pcVar3 = pcVar3 + 0x1c100016;
  *pcVar3 = *pcVar3 + cVar4;
  pcVar3 = (char *)CONCAT22((short)((uint)pcVar3 >> 0x10),CONCAT11(0x15,(char)pcVar3));
  *pcVar3 = *pcVar3 + cVar4;
  *unaff_ESI = *unaff_ESI - cVar4;
  *pcVar3 = *pcVar3 + cVar4;
  pcVar3[-1] = pcVar3[-1] + cVar4;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100017a0 @ 100017a0 ==== 
 * signature: undefined __thiscall FUN_100017a0(void * this, undefined4 param_1, int * param_2)
 * body: 100017a0-100017b1
 */

void __thiscall FUN_100017a0(void *this,undefined4 param_1,int *param_2)

{
  FUN_10001c70(this,param_1,param_2);
  return;
}



/* ==== FUN_100017c0 @ 100017c0 ==== 
 * signature: undefined4 __fastcall FUN_100017c0(short * param_1)
 * body: 100017c0-100018e9
 */

undefined4 __fastcall FUN_100017c0(short *param_1)

{
  int iVar1;
  uint unaff_ESI;
  byte *pbVar2;
  undefined2 uVar3;
  byte local_20;
  byte bStack_1f;
  byte bStack_1e;
  byte bStack_1d;
  byte bStack_1c;
  byte bStack_1b;
  char cStack_1a;
  char cStack_19;
  char cStack_18;
  char cStack_17;
  undefined1 local_4 [4];
  
  pbVar2 = &local_20;
  uVar3 = 0x1a;
  iVar1 = (**(code **)(*DAT_10010310 + 0x14))(DAT_10010310,pbVar2,0x1a,local_4);
  if (iVar1 != 0) {
    return 0x80040053;
  }
  if (((((char)pbVar2 == '8') && ((char)((uint)pbVar2 >> 8) == 'B')) &&
      ((char)((uint)pbVar2 >> 0x10) == 'P')) && ((char)((uint)pbVar2 >> 0x18) == 'S')) {
    if ((short)((char)uVar3 * 0x100 + (short)(char)((ushort)uVar3 >> 8)) != 1) {
      return 0x800412c3;
    }
    *param_1 = (char)unaff_ESI * 0x100 + (short)(char)(unaff_ESI >> 8);
    *(uint *)(param_1 + 2) =
         (((unaff_ESI >> 0x10 & 0xff) * 0x100 + (unaff_ESI >> 0x18)) * 0x100 + (uint)local_20) *
         0x100 + (uint)bStack_1f;
    *(uint *)(param_1 + 4) =
         (((uint)bStack_1e * 0x100 + (uint)bStack_1d) * 0x100 + (uint)bStack_1c) * 0x100 +
         (uint)bStack_1b;
    param_1[6] = cStack_1a * 0x100 + (short)cStack_19;
    *(uint *)(param_1 + 8) = (uint)(ushort)(cStack_18 * 0x100 + (short)cStack_17);
    return 0;
  }
  return 0x800412c3;
}



/* ==== FUN_100018f0 @ 100018f0 ==== 
 * signature: undefined4 __fastcall FUN_100018f0(int param_1)
 * body: 100018f0-10001ab5
 */

undefined4 __fastcall FUN_100018f0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int unaff_EBP;
  int iVar6;
  int unaff_ESI;
  int iVar7;
  int local_10c;
  undefined1 local_104 [260];
  
  iVar2 = FUN_10002500(DAT_10010310);
  if (iVar2 != 0) {
    return 0x80040053;
  }
  if (*(int *)(param_1 + 0x10) == 2) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0xc))(*(int **)(param_1 + 0x30),0x300);
    *(int *)(param_1 + 0x2c) = iVar2;
    if (iVar2 == 0) {
      return 0x80040002;
    }
    iVar7 = 0;
    uVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x20))(*(int **)(param_1 + 0x30),iVar2);
    *(undefined4 *)(param_1 + 0x14) = uVar3;
    do {
      iVar2 = (**(code **)(*DAT_10010310 + 0x14))
                        (DAT_10010310,&stack0xfffffef0,0x100,&stack0xfffffee8);
      if (iVar2 != 0) {
        return 0x80040053;
      }
      iVar2 = 0;
      iVar4 = 0;
      do {
        iVar1 = iVar2 + -0xc;
        iVar4 = iVar4 + 3;
        iVar2 = iVar2 + 1;
        *(undefined1 *)(*(int *)(param_1 + 0x14) + iVar7 + -3 + iVar4) = local_104[iVar1];
      } while (iVar4 < 0x300);
      iVar7 = iVar7 + 1;
    } while (iVar7 < 3);
    return 0;
  }
  if (*(int *)(param_1 + 0x10) != 8) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    (**(code **)(*DAT_10010310 + 0x20))(DAT_10010310,local_104);
    (**(code **)(*DAT_10010310 + 0x24))(DAT_10010310,local_10c + unaff_ESI);
    return 0;
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0xc))(*(int **)(param_1 + 0x30),0x300);
  *(int *)(param_1 + 0x2c) = iVar2;
  if (iVar2 == 0) {
    return 0x80040002;
  }
  iVar7 = 0;
  uVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x20))(*(int **)(param_1 + 0x30),iVar2);
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  do {
    uVar5 = unaff_EBP + iVar7 * -0x100;
    if (0xff < uVar5) {
      uVar5 = 0x100;
    }
    iVar2 = (**(code **)(*DAT_10010310 + 0x14))
                      (DAT_10010310,&stack0xfffffef0,uVar5,&stack0xfffffee8);
    if (iVar2 != 0) {
      return 0x80040053;
    }
    iVar4 = 0;
    iVar2 = 0;
    if (0 < (int)uVar5) {
      do {
        iVar1 = iVar2 + -0xc;
        iVar6 = *(int *)(param_1 + 0x14) + iVar4;
        iVar2 = iVar2 + 1;
        iVar4 = iVar4 + 3;
        *(undefined1 *)(iVar6 + iVar7) = local_104[iVar1];
      } while (iVar2 < (int)uVar5);
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 3);
  return 0;
}



/* ==== FUN_10001ac0 @ 10001ac0 ==== 
 * signature: int * __fastcall FUN_10001ac0(void * param_1)
 * body: 10001ac0-10001b5b
 */

int * __fastcall FUN_10001ac0(void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint local_8;
  
  iVar1 = FUN_10002500(DAT_10010310);
  if (iVar1 != 0) {
    return (int *)0x80040053;
  }
  uVar2 = (**(code **)(**(int **)((int)param_1 + 0x30) + 0xc))
                    (*(int **)((int)param_1 + 0x30),local_8);
  piVar4 = *(int **)((int)param_1 + 0x30);
  iVar1 = (**(code **)(*piVar4 + 0x20))(piVar4,uVar2);
  iVar3 = (**(code **)(*DAT_10010310 + 0x14))(DAT_10010310,iVar1,local_8 & 0xffff);
  if (iVar3 == 0) {
    piVar4 = (int *)FUN_10001b60(param_1,iVar1,(int)&stack0xffffffec);
  }
  (**(code **)(**(int **)((int)param_1 + 0x30) + 0x24))(*(int **)((int)param_1 + 0x30),uVar2);
  (**(code **)(**(int **)((int)param_1 + 0x30) + 0x14))(*(int **)((int)param_1 + 0x30),uVar2);
  return piVar4;
}



/* ==== FUN_10001b60 @ 10001b60 ==== 
 * signature: undefined4 __thiscall FUN_10001b60(void * this, int param_1, int param_2)
 * body: 10001b60-10001c1f
 */

undefined4 __thiscall FUN_10001b60(void *this,int param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  if (0 < param_2) {
    do {
      pcVar2 = (char *)(param_1 + 4 + iVar5);
      cVar3 = *(char *)(param_1 + iVar5 + 6);
      if (cVar3 == '\0') {
        iVar5 = iVar5 + 8;
      }
      else {
        iVar5 = iVar5 + 6 + (int)cVar3 + 1;
      }
      pcVar1 = (char *)(param_1 + iVar5);
      iVar4 = (((int)*(char *)(param_1 + 1 + iVar5) + *pcVar1 * 0x100) * 0x100 + (int)pcVar1[2]) *
              0x100 + (int)pcVar1[3];
      if (iVar4 == 0) {
        return 0;
      }
      iVar5 = iVar5 + 4;
      if ((short)(*pcVar2 * 0x100 + (short)pcVar2[1]) == 0x3ed) {
        pcVar2 = (char *)(param_1 + iVar5);
        *(double *)((int)this + 0x18) =
             (double)((((int)*(char *)(param_1 + 1 + iVar5) + *pcVar2 * 0x100) * 0x100 +
                      (int)pcVar2[2]) * 0x100 + (int)pcVar2[3]) * 1.52587890625e-05;
      }
      iVar5 = iVar5 + iVar4;
    } while (iVar5 < param_2);
  }
  return 0;
}



/* ==== FUN_10001c20 @ 10001c20 ==== 
 * signature: undefined4 __stdcall FUN_10001c20(void)
 * body: 10001c20-10001c6f
 */

undefined4 FUN_10001c20(void)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined1 local_4 [4];
  
  iVar1 = FUN_10002500(DAT_10010310);
  if (iVar1 == 0) {
    puVar3 = local_4;
    piVar2 = DAT_10010310;
    (**(code **)(*DAT_10010310 + 0x20))(DAT_10010310,puVar3);
    (**(code **)(*DAT_10010310 + 0x24))(DAT_10010310,(undefined1 *)((int)piVar2 + (int)puVar3));
    return 0;
  }
  return 0x80040053;
}



/* ==== FUN_10001c70 @ 10001c70 ==== 
 * signature: int __thiscall FUN_10001c70(void * this, undefined4 param_1, int * param_2)
 * body: 10001c70-10001d61
 */

int __thiscall FUN_10001c70(void *this,undefined4 param_1,int *param_2)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  FUN_10001c20();
  iVar1 = FUN_10002550(DAT_10010310);
  if (iVar1 == 0) {
    if (*(short *)((int)this + 0x20) != 1) {
      iVar1 = FUN_10001d70(this,(byte *)0x0,param_1,param_2);
      return iVar1;
    }
    piVar5 = *(int **)((int)this + 0x30);
    piVar4 = (int *)(uint)(ushort)((short)*(undefined4 *)((int)this + 4) * *(short *)this * 2);
    piVar6 = piVar4;
    iVar1 = (**(code **)(*piVar5 + 0xc))();
    if (iVar1 == 0) {
      if (*(int *)((int)this + 0x2c) != 0) {
        (**(code **)(**(int **)((int)this + 0x30) + 0x14))
                  (*(int **)((int)this + 0x30),*(int *)((int)this + 0x2c));
      }
      *(undefined4 *)((int)this + 0x2c) = 0;
      return -0x7ffbfffe;
    }
    pbVar2 = (byte *)(**(code **)(**(int **)((int)this + 0x30) + 0x20))
                               (*(int **)((int)this + 0x30),iVar1);
    iVar3 = (**(code **)(*DAT_10010310 + 0x14))(DAT_10010310,pbVar2,piVar4,&stack0xffffffec);
    if (iVar3 == 0) {
      iVar3 = FUN_10001d70(this,pbVar2,piVar5,piVar6);
      (**(code **)(**(int **)((int)this + 0x30) + 0x14))(*(int **)((int)this + 0x30),iVar1);
      return iVar3;
    }
  }
  return -0x7ffbffad;
}



/* ==== FUN_10001d70 @ 10001d70 ==== 
 * signature: int __thiscall FUN_10001d70(void * this, byte * param_1, undefined4 param_2, int * param_3)
 * body: 10001d70-1000206f
 */

int __thiscall FUN_10001d70(void *this,byte *param_1,undefined4 param_2,int *param_3)

{
  byte *pbVar1;
  byte bVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  short sVar9;
  byte *pbVar10;
  byte *unaff_EDI;
  int iVar11;
  int *piVar12;
  int iStack_44;
  int iVar13;
  int iStack_3c;
  int *piStack_38;
  char *pcStack_34;
  int *piStack_20;
  
  *param_3 = ((*(int *)((int)this + 8) - (int)*(short *)((int)this + 0xc)) + 8) /
             (int)(8 / (longlong)(int)*(short *)((int)this + 0xc));
  if ((*(byte *)((int)this + 0x28) & 0x80) != 0) {
    *param_3 = *(int *)((int)this + 8);
  }
  if (param_1 != (byte *)0x0) {
    sVar9 = 0;
    iVar11 = (int)*(short *)this * *(int *)((int)this + 4);
    if (0 < iVar11) {
      do {
        pbVar10 = param_1 + 1;
        bVar2 = *param_1;
        param_1 = param_1 + 2;
        iVar5 = (uint)*pbVar10 + (uint)bVar2 * 0x100;
        iVar13 = *param_3;
        if (*param_3 <= iVar5) {
          iVar13 = iVar5;
        }
        sVar9 = sVar9 + 1;
        *param_3 = iVar13;
      } while (sVar9 < iVar11);
    }
  }
  piStack_38 = *(int **)((int)this + 0x30);
  pcStack_34 = (char *)*param_3;
  iStack_3c = 0x10001df7;
  iStack_3c = (**(code **)(*piStack_38 + 0xc))();
  if (iStack_3c == 0) {
    iStack_3c = *(int *)((int)this + 0x2c);
    if (iStack_3c != 0) {
      (**(code **)(**(int **)((int)this + 0x30) + 0x14))(*(int **)((int)this + 0x30));
    }
    *(undefined4 *)((int)this + 0x2c) = 0;
    return -0x7ffbfffe;
  }
  (**(code **)(**(int **)((int)this + 0x30) + 0x20))(*(int **)((int)this + 0x30));
  iStack_44 = *param_3;
  piVar3 = *(int **)((int)this + 0x30);
  iVar11 = (**(code **)(*piVar3 + 0xc))();
  if (iVar11 == 0) {
    if (*(int *)((int)this + 0x2c) != 0) {
      (**(code **)(**(int **)((int)this + 0x30) + 0x14))
                (*(int **)((int)this + 0x30),*(int *)((int)this + 0x2c));
    }
    *(undefined4 *)((int)this + 0x2c) = 0;
    (**(code **)(**(int **)((int)this + 0x30) + 0x14))(*(int **)((int)this + 0x30),pcStack_34);
    return -0x7ffbfffe;
  }
  piVar12 = *(int **)((int)this + 0x30);
  puVar6 = (undefined4 *)(**(code **)(*piVar12 + 0x20))();
  uVar4 = *(uint *)((int)this + 0x28);
  uVar7 = uVar4 & 8;
  if ((uVar7 == 0) || ((uVar4 & 4) == 0)) {
    if (uVar7 != 0) {
      if ((*(int *)((int)this + 0x10) == 2) && (1 < *(short *)this)) {
        iVar13 = 1;
        goto LAB_10001eec;
      }
      if ((uVar7 != 0) && ((uVar4 & 4) == 0)) goto LAB_10001ee4;
    }
    if ((uVar4 & 2) != 0) {
      iVar13 = 4;
      goto LAB_10001eec;
    }
    if ((uVar4 & 100) == 0) {
      iVar13 = (int)*(short *)this;
      goto LAB_10001eec;
    }
  }
LAB_10001ee4:
  iVar13 = 3;
LAB_10001eec:
  iVar5 = (**(code **)(**(int **)((int)this + 0x30) + 0xc))
                    (*(int **)((int)this + 0x30),*param_3 * *(int *)((int)this + 4) * iVar13);
  *piStack_20 = iVar5;
  if (iVar5 == 0) {
    if (iStack_44 != 0) {
      (**(code **)(**(int **)((int)this + 0x30) + 0x14))(*(int **)((int)this + 0x30),iStack_44);
    }
    if (iVar13 != 0) {
      (**(code **)(**(int **)((int)this + 0x30) + 0x14))(*(int **)((int)this + 0x30),iVar13);
    }
    if (*(int *)((int)this + 0x2c) != 0) {
      (**(code **)(**(int **)((int)this + 0x30) + 0x14))
                (*(int **)((int)this + 0x30),*(int *)((int)this + 0x2c));
    }
    *(undefined4 *)((int)this + 0x2c) = 0;
    return -0x7ffbfffe;
  }
  iStack_3c = (**(code **)(**(int **)((int)this + 0x30) + 0x20))(*(int **)((int)this + 0x30),iVar5);
  iVar13 = 0;
  pbVar10 = unaff_EDI;
  if (0 < *(short *)this) {
    do {
      if (iStack_44 != 0) break;
      iVar5 = 0;
      if (0 < *(int *)((int)this + 4)) {
        do {
          if (iStack_44 != 0) break;
          if (unaff_EDI == (byte *)0x0) {
            iVar8 = *param_3;
          }
          else {
            bVar2 = *pbVar10;
            pbVar1 = pbVar10 + 1;
            pbVar10 = pbVar10 + 2;
            iVar8 = (uint)bVar2 * 0x100 + (uint)*pbVar1;
          }
          if (*(short *)((int)this + 0x20) == 0) {
            iVar8 = *param_3;
          }
          iVar8 = FUN_10002270(this,pcStack_34,(char *)piStack_38,iVar8);
          if (iVar8 == 0) {
            iVar8 = *param_3;
            if (*(int *)((int)this + 8) <= *param_3) {
              iVar8 = *(int *)((int)this + 8);
            }
            *param_3 = iVar8;
          }
          iVar8 = iVar5 + 1;
          iStack_44 = FUN_10002070(this,iVar5,iVar13,(undefined1 *)piStack_38,*param_3,(int)piVar12,
                                   &iStack_3c);
          iVar5 = iVar8;
        } while (iVar8 < *(int *)((int)this + 4));
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < *(short *)this);
  }
  *param_3 = *param_3 * (int)piVar12;
  if (iVar11 != 0) {
    (**(code **)(**(int **)((int)this + 0x30) + 0x14))(*(int **)((int)this + 0x30),iVar11);
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x30) + 0x14))(*(int **)((int)this + 0x30),piVar3);
  }
  (**(code **)(**(int **)((int)this + 0x30) + 0x24))(*(int **)((int)this + 0x30),*puVar6);
  return iVar11;
}



/* ==== FUN_10002070 @ 10002070 ==== 
 * signature: undefined4 __thiscall FUN_10002070(void * this, int param_1, int param_2, undefined1 * param_3, int param_4, int param_5, int * param_6)
 * body: 10002070-1000226b
 */

undefined4 __thiscall
FUN_10002070(void *this,int param_1,int param_2,undefined1 *param_3,int param_4,int param_5,
            int *param_6)

{
  char *pcVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  char *pcVar7;
  byte *pbVar8;
  uint uVar9;
  short sVar10;
  int iVar11;
  int local_c;
  int local_4;
  
  sVar10 = 1;
  iVar5 = param_1 * param_4 * param_5 + *param_6;
  uVar9 = *(uint *)((int)this + 0x28);
  if ((uVar9 & 1) != 0) {
    sVar10 = 2;
  }
  if ((uVar9 & 6) == 0) {
    if ((uVar9 & 8) == 0) {
      if ((uVar9 & 0x20) == 0) {
        if ((uVar9 & 0x40) == 0) {
          if (0 < param_4) {
            puVar6 = (undefined1 *)(iVar5 + param_2);
            do {
              uVar3 = *param_3;
              param_3 = param_3 + sVar10;
              *puVar6 = uVar3;
              puVar6 = puVar6 + param_5;
              param_4 = param_4 + -1;
            } while (param_4 != 0);
          }
        }
        else {
          iVar11 = 0;
          if (0 < param_4) {
            pcVar7 = (char *)(param_2 + iVar5);
            do {
              pcVar1 = param_3 + iVar11;
              iVar11 = iVar11 + 1;
              *pcVar7 = -*pcVar1;
              pcVar7 = pcVar7 + param_5;
            } while (iVar11 < param_4);
          }
        }
      }
      else if (param_2 < param_5) {
        iVar11 = 0;
        if (0 < param_4) {
          pcVar7 = (char *)(iVar5 + param_2);
          do {
            pcVar1 = param_3 + iVar11;
            iVar11 = iVar11 + 1;
            *pcVar7 = -1 - *pcVar1;
            pcVar7 = pcVar7 + param_5;
          } while (iVar11 < param_4);
        }
      }
      else if ((param_2 == param_5) && (iVar11 = 0, 0 < param_4)) {
        pbVar8 = (byte *)(iVar5 + 1);
        do {
          uVar9 = (uint)(byte)param_3[iVar11];
          iVar5 = pbVar8[-1] - uVar9;
          if (iVar5 < 1) {
            iVar5 = 0;
          }
          pbVar8[-1] = (byte)iVar5;
          iVar5 = *pbVar8 - uVar9;
          if (iVar5 < 1) {
            iVar5 = 0;
          }
          *pbVar8 = (byte)iVar5;
          iVar5 = pbVar8[1] - uVar9;
          if (iVar5 < 1) {
            iVar5 = 0;
          }
          iVar11 = iVar11 + 1;
          pbVar8[1] = (byte)iVar5;
          pbVar8 = pbVar8 + param_5;
        } while (iVar11 < param_4);
      }
    }
    else if ((param_2 < param_5) && (0 < param_4)) {
      puVar6 = (undefined1 *)(iVar5 + param_2);
      do {
        uVar3 = *param_3;
        param_3 = param_3 + sVar10;
        *puVar6 = uVar3;
        puVar6 = puVar6 + param_5;
        param_4 = param_4 + -1;
      } while (param_4 != 0);
    }
  }
  else if (param_2 == 0) {
    local_4 = 0;
    if (0 < param_4) {
      local_c = 0;
      do {
        puVar6 = (undefined1 *)(local_c + iVar5);
        iVar11 = local_4 + 1;
        iVar4 = (uint)(byte)param_3[local_4] * 3;
        *puVar6 = *(undefined1 *)(*(int *)((int)this + 0x14) + iVar4);
        puVar6[1] = *(undefined1 *)(*(int *)((int)this + 0x14) + 1 + iVar4);
        puVar6[2] = *(undefined1 *)(*(int *)((int)this + 0x14) + 2 + iVar4);
        local_c = local_c + param_5;
        local_4 = iVar11;
      } while (iVar11 < param_4);
    }
  }
  else if (((param_2 == 1) && ((uVar9 & 8) == 0)) && (iVar11 = 0, 0 < param_4)) {
    puVar6 = (undefined1 *)(iVar5 + 3);
    do {
      puVar2 = param_3 + iVar11;
      iVar11 = iVar11 + 1;
      *puVar6 = *puVar2;
      puVar6 = puVar6 + param_5;
    } while (iVar11 < param_4);
  }
  return 0;
}



/* ==== FUN_10002270 @ 10002270 ==== 
 * signature: undefined4 __thiscall FUN_10002270(void * this, char * param_1, char * param_2, undefined4 param_3)
 * body: 10002270-10002466
 */

undefined4 __thiscall FUN_10002270(void *this,char *param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  undefined1 local_4 [4];
  
  if (*(short *)((int)this + 0xc) == 1) {
    iVar1 = *(int *)((int)this + 8) + 7;
    uVar2 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
    iVar1 = (**(code **)(*DAT_10010310 + 0x14))(DAT_10010310,param_1,uVar2 & 0xffff,local_4);
    if (iVar1 != 0) {
      return 0x80040053;
    }
    if (*(uint *)((int)this + 0x28) != 0) {
      if ((*(uint *)((int)this + 0x28) & 0xc0) == 0) {
        return 0;
      }
      if (*(short *)((int)this + 0x20) == 1) {
        FUN_10002470(param_1,param_2,uVar2);
        pcVar5 = param_2;
        pcVar7 = param_1;
        for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
          pcVar5 = pcVar5 + 4;
          pcVar7 = pcVar7 + 4;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar7 = *pcVar5;
          pcVar5 = pcVar5 + 1;
          pcVar7 = pcVar7 + 1;
        }
      }
      iVar6 = 0;
      uVar4 = 0x80;
      iVar1 = 7;
      if (*(int *)((int)this + 8) < 1) {
        return 0;
      }
      do {
        if ((uVar4 & (short)*param_1) == 0) {
          *param_2 = '\x01';
        }
        else {
          *param_2 = '\0';
        }
        param_2 = param_2 + 1;
        if (iVar1 == 0) {
          uVar4 = 0x80;
          iVar1 = 7;
          param_1 = param_1 + 1;
        }
        else {
          uVar4 = (short)uVar4 >> 1;
          iVar1 = iVar1 + -1;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)((int)this + 8));
      return 0;
    }
    if (*(short *)((int)this + 0x20) == 1) {
      FUN_10002470(param_1,param_2,uVar2);
      return 0;
    }
  }
  else {
    if (*(short *)((int)this + 0xc) != 8) {
      return 0;
    }
    uVar2 = *(uint *)((int)this + 8);
    iVar1 = (**(code **)(*DAT_10010310 + 0x14))(DAT_10010310,param_1,param_3,local_4);
    if (iVar1 != 0) {
      return 0;
    }
    if (*(short *)((int)this + 0x20) == 1) {
      FUN_10002470(param_1,param_2,uVar2);
      if (*(int *)((int)this + 0x10) != 4) {
        return 0;
      }
      iVar1 = 0;
      if ((int)uVar2 < 1) {
        return 0;
      }
      do {
        pcVar5 = param_2 + iVar1;
        iVar1 = iVar1 + 1;
        *pcVar5 = -1 - *pcVar5;
      } while (iVar1 < (int)uVar2);
      return 0;
    }
    if (*(int *)((int)this + 0x10) == 4) {
      iVar1 = 0;
      if ((int)uVar2 < 1) {
        return 0;
      }
      do {
        iVar6 = iVar1 + 1;
        param_2[iVar1] = -1 - param_1[iVar1];
        iVar1 = iVar6;
      } while (iVar6 < (int)uVar2);
      return 0;
    }
  }
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)param_2 = *(undefined4 *)param_1;
    param_1 = param_1 + 4;
    param_2 = param_2 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *param_2 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  return 0;
}



/* ==== FUN_10002470 @ 10002470 ==== 
 * signature: undefined __stdcall FUN_10002470(char * param_1, char * param_2, int param_3)
 * body: 10002470-100024fc
 */

void FUN_10002470(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  
  iVar5 = 0;
  if (0 < param_3) {
    do {
      iVar3 = (int)*param_1;
      pcVar6 = param_1 + 1;
      if (iVar3 < 0) {
        uVar2 = param_3 - iVar5;
        if ((int)(1U - iVar3) <= param_3 - iVar5) {
          uVar2 = 1U - iVar3;
        }
        cVar1 = *pcVar6;
        param_1 = param_1 + 2;
        pcVar6 = param_2;
        for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(uint *)pcVar6 = CONCAT22(CONCAT11(cVar1,cVar1),CONCAT11(cVar1,cVar1));
          pcVar6 = pcVar6 + 4;
        }
        for (uVar4 = uVar2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar6 = cVar1;
          pcVar6 = pcVar6 + 1;
        }
      }
      else {
        uVar2 = param_3 - iVar5;
        if ((int)(iVar3 + 1U) <= param_3 - iVar5) {
          uVar2 = iVar3 + 1U;
        }
        param_1 = pcVar6 + uVar2;
        pcVar7 = param_2;
        for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
          pcVar6 = pcVar6 + 4;
          pcVar7 = pcVar7 + 4;
        }
        for (uVar4 = uVar2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar7 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          pcVar7 = pcVar7 + 1;
        }
      }
      param_2 = param_2 + uVar2;
      iVar5 = iVar5 + uVar2;
    } while (iVar5 < param_3);
  }
  return;
}



/* ==== FUN_10002500 @ 10002500 ==== 
 * signature: undefined __cdecl FUN_10002500(int * param_1)
 * body: 10002500-1000254a
 */

void __cdecl FUN_10002500(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 *local_8;
  undefined1 local_4 [4];
  
  puVar2 = local_4;
  iVar1 = (**(code **)(*param_1 + 0x14))(param_1,puVar2,4,&local_8);
  if (iVar1 == 0) {
    *local_8 = CONCAT13((char)puVar2,
                        CONCAT12((char)((uint)puVar2 >> 8),
                                 CONCAT11((char)((uint)puVar2 >> 0x10),(char)((uint)puVar2 >> 0x18))
                                ));
  }
  return;
}



/* ==== FUN_10002550 @ 10002550 ==== 
 * signature: undefined __cdecl FUN_10002550(int * param_1)
 * body: 10002550-1000258c
 */

void __cdecl FUN_10002550(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined2 *local_8;
  undefined1 local_4 [4];
  
  puVar2 = local_4;
  iVar1 = (**(code **)(*param_1 + 0x14))(param_1,puVar2,2,&local_8);
  if (iVar1 == 0) {
    *local_8 = CONCAT11((char)puVar2,(char)((uint)puVar2 >> 8));
  }
  return;
}



/* ==== FUN_10002590 @ 10002590 ==== 
 * signature: undefined4 __stdcall FUN_10002590(undefined4 param_1)
 * body: 10002590-100025a0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10002590(undefined4 param_1)

{
  _DAT_1000e030 = param_1;
  return 1;
}



/* ==== FUN_100025b0 @ 100025b0 ==== 
 * signature: undefined4 __stdcall FUN_100025b0(int * param_1, int * param_2)
 * body: 100025b0-100025e2
 */

undefined4 FUN_100025b0(int *param_1,int *param_2)

{
  if ((((*param_2 == *param_1) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) &&
     (param_1[3] == param_2[3])) {
    return 1;
  }
  return 0;
}



/* ==== FUN_100025f0 @ 100025f0 ==== 
 * signature: int __cdecl FUN_100025f0(undefined4 param_1, int * param_2)
 * body: 100025f0-10002630
 */

int __cdecl FUN_100025f0(undefined4 param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  code *pcVar3;
  
  pcVar1 = *(code **)(*param_2 + 0xc);
  while( true ) {
    iVar2 = (*pcVar1)(param_2,param_1);
    if (iVar2 != 0) {
      return iVar2;
    }
    pcVar3 = (code *)FUN_100036f0(0);
    FUN_100036f0(pcVar3);
    if (pcVar3 == (code *)0x0) break;
    (*pcVar3)(param_1);
  }
  return 0;
}



/* ==== FUN_10002640 @ 10002640 ==== 
 * signature: undefined __cdecl FUN_10002640(undefined4 param_1, int * param_2)
 * body: 10002640-1000264f
 */

void __cdecl FUN_10002640(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x10))(param_2,param_1);
  return;
}



/* ==== DllGetClassObject @ 10002650 ==== 
 * signature: HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
 * body: 10002650-10002657
 */

HRESULT DllGetClassObject(IID *rclsid,IID *riid,LPVOID *ppv)

{
                    /* 0x2650  4  DllGetClassObject */
  return -0x7ffbfffb;
}



/* ==== DllCanUnloadNow @ 10002660 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 10002660-10002674
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x2660  1  DllCanUnloadNow */
  return (DAT_1000e034 == 0) - 1 & 0x80040003;
}



/* ==== FUN_10002680 @ 10002680 ==== 
 * signature: undefined4 __stdcall FUN_10002680(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 10002680-100026a9
 */

undefined4
FUN_10002680(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  *(undefined4 *)*param_6 = param_3;
  *(undefined4 *)param_6[1] = param_4;
  *(undefined4 *)param_6[2] = param_5;
  *(undefined1 *)(param_6 + 3) = 1;
  return 1;
}



/* ==== DllGetClassForm @ 100026b0 ==== 
 * signature: uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 100026b0-100026fa
 */

uint DllGetClassForm(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  char local_4;
  
                    /* 0x26b0  2  DllGetClassForm */
  local_10 = param_2;
  local_c = param_3;
  local_8 = param_4;
  local_4 = '\0';
  FUN_10002700(param_1,FUN_10002680,(undefined *)0x0,&local_10);
  return -(uint)(local_4 == '\0') & 0x80040005;
}



/* ==== FUN_10002700 @ 10002700 ==== 
 * signature: int __cdecl FUN_10002700(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10002700-100027b9
 */

int __cdecl FUN_10002700(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_100025b0(param_1,(int *)&DAT_1000c318), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(code *)param_2)(&DAT_1000c318,1,0x18,FUN_10002a00,FUN_10002a10,param_4);
    }
    if ((((iVar2 == 0) && (param_3 != (undefined *)0x0)) &&
        (iVar2 = (*(code *)param_3)(&DAT_1000c318,1,&DAT_1000c0b8,1,FUN_10002ae0,param_4),
        iVar2 == 0)) &&
       (iVar2 = (*(code *)param_3)(&DAT_1000c318,1,&DAT_1000c1a8,1,FUN_10002d90,param_4), iVar2 == 0
       )) {
      iVar2 = (*(code *)param_3)(&DAT_1000c318,1,&DAT_1000c1b8,1,FUN_10002ec0,param_4);
    }
  }
  return iVar2;
}



/* ==== FUN_100027c0 @ 100027c0 ==== 
 * signature: undefined4 __stdcall FUN_100027c0(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 100027c0-100027eb
 */

undefined4
FUN_100027c0(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  
  iVar1 = FUN_100025b0(param_3,(int *)*param_6);
  if (iVar1 != 0) {
    param_6[1] = param_5;
    return 1;
  }
  return 0;
}



/* ==== DllGetInterface @ 100027f0 ==== 
 * signature: undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 100027f0-10002841
 */

undefined4 DllGetInterface(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_8;
  code *local_4;
  
                    /* 0x27f0  5  DllGetInterface */
  local_8 = param_3;
  local_4 = (code *)0x0;
  FUN_10002700(param_2,(undefined *)0x0,FUN_100027c0,&local_8);
  if (local_4 != (code *)0x0) {
    uVar1 = (*local_4)(param_1,param_4);
    return uVar1;
  }
  return 0x80040004;
}



/* ==== FUN_10002850 @ 10002850 ==== 
 * signature: undefined4 __stdcall FUN_10002850(undefined4 * param_1, undefined4 param_2)
 * body: 10002850-100028b7
 */

undefined4 FUN_10002850(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *in_stack_00000018;
  
  puVar1 = (undefined4 *)in_stack_00000018[1];
  *in_stack_00000018 = *in_stack_00000018 + 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    *(undefined4 *)(in_stack_00000018[1] + 0x10) = param_2;
    iVar2 = in_stack_00000018[1];
    *(undefined4 *)(iVar2 + 0x14) = 1;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0xc0;
    *(undefined4 *)(iVar2 + 0x20) = 0x46000000;
    *(undefined4 *)(in_stack_00000018[1] + 0x24) = 1;
    in_stack_00000018[1] = in_stack_00000018[1] + 0x28;
  }
  return 0;
}



/* ==== FUN_100028c0 @ 100028c0 ==== 
 * signature: undefined4 __stdcall FUN_100028c0(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 100028c0-10002926
 */

undefined4
FUN_100028c0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,int *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)param_6[1];
  *param_6 = *param_6 + 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    *(undefined4 *)(param_6[1] + 0x10) = param_2;
    iVar2 = param_6[1];
    *(undefined4 *)(iVar2 + 0x14) = *param_3;
    *(undefined4 *)(iVar2 + 0x18) = param_3[1];
    *(undefined4 *)(iVar2 + 0x1c) = param_3[2];
    *(undefined4 *)(iVar2 + 0x20) = param_3[3];
    *(undefined4 *)(param_6[1] + 0x24) = param_4;
    param_6[1] = param_6[1] + 0x28;
  }
  return 0;
}



/* ==== DllGetClassInfo @ 10002930 ==== 
 * signature: undefined4 __stdcall DllGetClassInfo(int * param_1)
 * body: 10002930-100029f3
 */

undefined4 DllGetClassInfo(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_retaddr;
  undefined4 local_8;
  undefined4 local_4;
  
                    /* 0x2930  3  DllGetClassInfo */
  local_8 = 0;
  local_4 = 0;
  FUN_10002700((int *)0x0,FUN_10002850,FUN_100028c0,&local_8);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1);
  *unaff_retaddr = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040002;
  }
  FUN_10002700((int *)0x0,FUN_10002850,FUN_100028c0,&stack0xfffffff0);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  return 0;
}



/* ==== FUN_10002a00 @ 10002a00 ==== 
 * signature: undefined4 __stdcall FUN_10002a00(void)
 * body: 10002a00-10002a04
 */

undefined4 FUN_10002a00(void)

{
  return 0;
}



/* ==== FUN_10002a10 @ 10002a10 ==== 
 * signature: undefined __stdcall FUN_10002a10(void)
 * body: 10002a10-10002a12
 */

void FUN_10002a10(void)

{
  return;
}



/* ==== FUN_10002a13 @ 10002a13 ==== 
 * signature: undefined FUN_10002a13(void)
 * body: 10002a13-10002a13
 */

void FUN_10002a13(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a14 @ 10002a14 ==== 
 * signature: undefined FUN_10002a14(void)
 * body: 10002a14-10002a14
 */

void FUN_10002a14(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a15 @ 10002a15 ==== 
 * signature: undefined FUN_10002a15(void)
 * body: 10002a15-10002a15
 */

void FUN_10002a15(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a16 @ 10002a16 ==== 
 * signature: undefined FUN_10002a16(void)
 * body: 10002a16-10002a16
 */

void FUN_10002a16(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a17 @ 10002a17 ==== 
 * signature: undefined FUN_10002a17(void)
 * body: 10002a17-10002a17
 */

void FUN_10002a17(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a18 @ 10002a18 ==== 
 * signature: undefined FUN_10002a18(void)
 * body: 10002a18-10002a18
 */

void FUN_10002a18(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a19 @ 10002a19 ==== 
 * signature: undefined FUN_10002a19(void)
 * body: 10002a19-10002a19
 */

void FUN_10002a19(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a1a @ 10002a1a ==== 
 * signature: undefined FUN_10002a1a(void)
 * body: 10002a1a-10002a1a
 */

void FUN_10002a1a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a1b @ 10002a1b ==== 
 * signature: undefined FUN_10002a1b(void)
 * body: 10002a1b-10002a1b
 */

void FUN_10002a1b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a1c @ 10002a1c ==== 
 * signature: undefined FUN_10002a1c(void)
 * body: 10002a1c-10002a1c
 */

void FUN_10002a1c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a1d @ 10002a1d ==== 
 * signature: undefined FUN_10002a1d(void)
 * body: 10002a1d-10002a1d
 */

void FUN_10002a1d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a1e @ 10002a1e ==== 
 * signature: undefined FUN_10002a1e(void)
 * body: 10002a1e-10002a1e
 */

void FUN_10002a1e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a1f @ 10002a1f ==== 
 * signature: undefined FUN_10002a1f(void)
 * body: 10002a1f-10002a1f
 */

void FUN_10002a1f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a20 @ 10002a20 ==== 
 * signature: undefined4 * __thiscall FUN_10002a20(void * this, undefined4 * param_1)
 * body: 10002a20-10002a34
 */

undefined4 * __thiscall FUN_10002a20(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1000c328;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10002a40 @ 10002a40 ==== 
 * signature: undefined __fastcall FUN_10002a40(undefined4 * param_1)
 * body: 10002a40-10002a46
 */

void __fastcall FUN_10002a40(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000c328;
  return;
}



/* ==== FUN_10002a50 @ 10002a50 ==== 
 * signature: undefined __stdcall FUN_10002a50(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10002a50-10002a68
 */

void FUN_10002a50(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10002a70 @ 10002a70 ==== 
 * signature: undefined __stdcall FUN_10002a70(int param_1)
 * body: 10002a70-10002a88
 */

void FUN_10002a70(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10002a90 @ 10002a90 ==== 
 * signature: int __stdcall FUN_10002a90(undefined4 * param_1)
 * body: 10002a90-10002ad4
 */

int FUN_10002a90(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10002a40(param_1);
    }
    FUN_10002640(param_1,(int *)piVar1[3]);
    DAT_1000e034 = DAT_1000e034 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10002ae0 @ 10002ae0 ==== 
 * signature: int __stdcall FUN_10002ae0(int * param_1, undefined4 * param_2)
 * body: 10002ae0-10002b64
 */

int FUN_10002ae0(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_100025f0(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000e034 = DAT_1000e034 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10002a20(this,&local_4);
      goto LAB_10002b35;
    }
  }
  piVar2 = (int *)0x0;
LAB_10002b35:
  if (piVar2 == (int *)0x0) {
    local_4 = -0x7ffbfffe;
  }
  else if (local_4 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_4;
}



/* ==== FUN_10002b70 @ 10002b70 ==== 
 * signature: int __stdcall FUN_10002b70(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10002b70-10002cc1
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_10002b70(undefined4 param_1,int *param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  int *piStack_c0;
  undefined4 uStack_bc;
  char *pcStack_b8;
  undefined4 uStack_b4;
  char *pcStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  undefined *puStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  int *piStack_98;
  undefined4 uStack_94;
  undefined *puStack_90;
  undefined4 uStack_8c;
  int *piStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  undefined *puStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  char *pcStack_68;
  undefined4 uStack_64;
  int *piStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  char *pcStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined *puStack_3c;
  int *piStack_38;
  int local_24 [9];
  
  piStack_38 = local_24;
  puStack_3c = &DAT_1000c1a8;
  puStack_40 = &DAT_1000c318;
  pcVar1 = *(code **)(*param_2 + 0x1c);
  uStack_44 = param_3;
  piStack_48 = param_2;
  piStack_4c = (int *)0x10002b99;
  iVar2 = (*pcVar1)();
  if (iVar2 == 0) {
    piStack_4c = (int *)&DAT_1000e0b4;
    uStack_50 = 0;
    pcStack_54 = s_Photoshop_3_0_1000e0bc;
    uStack_58 = 9;
    piStack_5c = piStack_38;
    piStack_60 = (int *)0x10002bb9;
    iVar2 = (**(code **)(*piStack_38 + 0x18))();
    if (iVar2 == 0) {
      piStack_60 = (int *)s_Format_1000e098;
      uStack_64 = 0;
      pcStack_68 = s_kMoaCfFormat_PS30_1000e0a0;
      uStack_6c = 9;
      piStack_70 = piStack_4c;
      piStack_74 = (int *)0x10002bd9;
      iVar2 = (**(code **)(*piStack_4c + 0x18))();
      if (iVar2 == 0) {
        piStack_74 = (int *)s_FileCreator_1000e084;
        uStack_78 = 0;
        puStack_7c = &DAT_1000e090;
        uStack_80 = 9;
        piStack_84 = piStack_60;
        piStack_88 = (int *)0x10002bf9;
        iVar2 = (**(code **)(*piStack_60 + 0x18))();
        if (iVar2 == 0) {
          piStack_88 = (int *)s_FileTypes_1000e070;
          uStack_8c = 0;
          puStack_90 = &DAT_1000e07c;
          uStack_94 = 9;
          piStack_98 = piStack_74;
          piStack_9c = (int *)0x10002c19;
          iVar2 = (**(code **)(*piStack_74 + 0x18))();
          if (iVar2 == 0) {
            piStack_9c = (int *)s_MacScrapTypes_1000e060;
            uStack_a0 = 0;
            puStack_a4 = &DAT_1000e07c;
            uStack_a8 = 9;
            piStack_ac = piStack_88;
            pcStack_b0 = (char *)0x10002c39;
            iVar2 = (**(code **)(*piStack_88 + 0x18))();
            if (iVar2 == 0) {
              pcStack_b0 = s_FileExts_1000e04c;
              uStack_b4 = 0;
              pcStack_b8 = s___psd_1000e058;
              uStack_bc = 9;
              piStack_c0 = piStack_9c;
              iVar2 = (**(code **)(*piStack_9c + 0x18))();
              if (iVar2 == 0) {
                iVar2 = (*pcVar1)(param_2,param_3,&DAT_1000c318,&DAT_1000c1b8);
                if (iVar2 == 0) {
                  piStack_c0 = (int *)0xbcc00e6a;
                  uStack_bc = 0x11cfb303;
                  pcStack_b8 = (char *)0x83294;
                  uStack_b4 = 0xc30d1607;
                  iVar2 = (**(code **)(pcStack_b0 + 0x18))
                                    (&pcStack_b0,8,&piStack_c0,0x10,s_UnderstoodReceptors_1000e038);
                  if (iVar2 == 0) {
                    return 0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return iVar2;
}



/* ==== FUN_10002cd0 @ 10002cd0 ==== 
 * signature: undefined4 * __thiscall FUN_10002cd0(void * this, undefined4 * param_1)
 * body: 10002cd0-10002ce4
 */

undefined4 * __thiscall FUN_10002cd0(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1000c338;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10002cf0 @ 10002cf0 ==== 
 * signature: undefined __fastcall FUN_10002cf0(undefined4 * param_1)
 * body: 10002cf0-10002cf6
 */

void __fastcall FUN_10002cf0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000c338;
  return;
}



/* ==== FUN_10002d00 @ 10002d00 ==== 
 * signature: undefined __stdcall FUN_10002d00(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10002d00-10002d18
 */

void FUN_10002d00(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10002d20 @ 10002d20 ==== 
 * signature: undefined __stdcall FUN_10002d20(int param_1)
 * body: 10002d20-10002d38
 */

void FUN_10002d20(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10002d40 @ 10002d40 ==== 
 * signature: int __stdcall FUN_10002d40(undefined4 * param_1)
 * body: 10002d40-10002d84
 */

int FUN_10002d40(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10002cf0(param_1);
    }
    FUN_10002640(param_1,(int *)piVar1[3]);
    DAT_1000e034 = DAT_1000e034 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10002d90 @ 10002d90 ==== 
 * signature: int __stdcall FUN_10002d90(int * param_1, undefined4 * param_2)
 * body: 10002d90-10002e14
 */

int FUN_10002d90(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_100025f0(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000e034 = DAT_1000e034 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10002cd0(this,&local_4);
      goto LAB_10002de5;
    }
  }
  piVar2 = (int *)0x0;
LAB_10002de5:
  if (piVar2 == (int *)0x0) {
    local_4 = -0x7ffbfffe;
  }
  else if (local_4 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_4;
}



/* ==== FUN_10002e20 @ 10002e20 ==== 
 * signature: undefined4 __stdcall FUN_10002e20(void)
 * body: 10002e20-10002e24
 */

undefined4 FUN_10002e20(void)

{
  return 0;
}



/* ==== FUN_10002e30 @ 10002e30 ==== 
 * signature: undefined __stdcall FUN_10002e30(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10002e30-10002e48
 */

void FUN_10002e30(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10002e50 @ 10002e50 ==== 
 * signature: undefined __stdcall FUN_10002e50(int param_1)
 * body: 10002e50-10002e68
 */

void FUN_10002e50(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10002e70 @ 10002e70 ==== 
 * signature: int __stdcall FUN_10002e70(undefined4 * param_1)
 * body: 10002e70-10002eb4
 */

int FUN_10002e70(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10002fd0(param_1);
    }
    FUN_10002640(param_1,(int *)piVar1[3]);
    DAT_1000e034 = DAT_1000e034 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10002ec0 @ 10002ec0 ==== 
 * signature: int __stdcall FUN_10002ec0(int * param_1, undefined4 * param_2)
 * body: 10002ec0-10002f44
 */

int FUN_10002ec0(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_100025f0(0x58,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000e034 = DAT_1000e034 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10002f50(this,&local_4);
      goto LAB_10002f15;
    }
  }
  piVar2 = (int *)0x0;
LAB_10002f15:
  if (piVar2 == (int *)0x0) {
    local_4 = -0x7ffbfffe;
  }
  else if (local_4 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_4;
}



/* ==== FUN_10002f50 @ 10002f50 ==== 
 * signature: undefined4 * __thiscall FUN_10002f50(void * this, undefined4 * param_1)
 * body: 10002f50-10002fb4
 */

undefined4 * __thiscall FUN_10002f50(void *this,undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10002fb5;
  *unaff_FS_OFFSET = &local_10;
  *(undefined ***)this = &PTR_FUN_1000c348;
  FUN_10001000((undefined4 *)((int)this + 0x18));
  *(undefined ***)this = &PTR_FUN_1000c388;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  DAT_10010310 = 0;
  *param_1 = 0;
  *unaff_FS_OFFSET = local_10;
  return this;
}



/* ==== FUN_10002fb5 @ 10002fb5 ==== 
 * signature: undefined __cdecl FUN_10002fb5(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10002fb5-10002fbe
 */

void __cdecl
FUN_10002fb5(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10002fbf @ 10002fbf ==== 
 * signature: undefined __stdcall FUN_10002fbf(void)
 * body: 10002fbf-10002fc9
 */

void FUN_10002fbf(void)

{
  int unaff_EBP;
  
  FUN_10001020(*(int *)(unaff_EBP + -0x10) + 0x18);
  return;
}



/* ==== FUN_10002fca @ 10002fca ==== 
 * signature: undefined FUN_10002fca(void)
 * body: 10002fca-10002fca
 */

void FUN_10002fca(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002fcb @ 10002fcb ==== 
 * signature: undefined FUN_10002fcb(void)
 * body: 10002fcb-10002fcb
 */

void FUN_10002fcb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002fcc @ 10002fcc ==== 
 * signature: undefined FUN_10002fcc(void)
 * body: 10002fcc-10002fcc
 */

void FUN_10002fcc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002fcd @ 10002fcd ==== 
 * signature: undefined FUN_10002fcd(void)
 * body: 10002fcd-10002fcd
 */

void FUN_10002fcd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002fce @ 10002fce ==== 
 * signature: undefined FUN_10002fce(void)
 * body: 10002fce-10002fce
 */

void FUN_10002fce(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002fcf @ 10002fcf ==== 
 * signature: undefined FUN_10002fcf(void)
 * body: 10002fcf-10002fcf
 */

void FUN_10002fcf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002fd0 @ 10002fd0 ==== 
 * signature: undefined __fastcall FUN_10002fd0(undefined4 * param_1)
 * body: 10002fd0-10003076
 */

void __fastcall FUN_10002fd0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10003077;
  *param_1 = &PTR_FUN_1000c388;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  param_1[3] = 0;
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  param_1[4] = 0;
  piVar1 = (int *)param_1[0x14];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0x14] = 0;
  }
  if (DAT_10010310 != (int *)0x0) {
    (**(code **)(*DAT_10010310 + 8))(DAT_10010310);
  }
  DAT_10010310 = (int *)0x0;
  local_8 = 0xffffffff;
  FUN_10003081();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ==== FUN_10003077 @ 10003077 ==== 
 * signature: undefined __cdecl FUN_10003077(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10003077-10003080
 */

void __cdecl
FUN_10003077(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10003081 @ 10003081 ==== 
 * signature: undefined __stdcall FUN_10003081(void)
 * body: 10003081-1000308b
 */

void FUN_10003081(void)

{
  int unaff_EBP;
  
  FUN_10001020(*(int *)(unaff_EBP + -0x10) + 0x18);
  return;
}



/* ==== FUN_10003090 @ 10003090 ==== 
 * signature: undefined4 __stdcall FUN_10003090(void)
 * body: 10003090-10003094
 */

undefined4 FUN_10003090(void)

{
  return 0;
}



/* ==== FUN_100030a0 @ 100030a0 ==== 
 * signature: int __stdcall FUN_100030a0(int * param_1, undefined4 param_2)
 * body: 100030a0-100030bd
 */

int FUN_100030a0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x20))(param_1,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_100030c0 @ 100030c0 ==== 
 * signature: int __stdcall FUN_100030c0(int param_1)
 * body: 100030c0-10003137
 */

int FUN_100030c0(int param_1)

{
  int *piVar1;
  int iVar2;
  int *unaff_ESI;
  int iVar3;
  int *piVar4;
  undefined4 local_4;
  
  iVar3 = 0;
  local_4 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  piVar4 = (int *)&DAT_1000c2b8;
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_1000c1f8,&DAT_1000c2b8,&local_4);
  if ((iVar2 != 0) || (iVar2 = (**(code **)(*piVar4 + 0xc))(piVar4,unaff_ESI), iVar2 != 0)) {
    piVar1 = (int *)*unaff_ESI;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    *unaff_ESI = 0;
    iVar3 = iVar2;
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))(piVar4);
  }
  return iVar3;
}



/* ==== FUN_10003140 @ 10003140 ==== 
 * signature: undefined4 __stdcall FUN_10003140(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 10003140-10003151
 */

undefined4 FUN_10003140(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0;
  return 0x80040001;
}



/* ==== FUN_10003160 @ 10003160 ==== 
 * signature: int __stdcall FUN_10003160(int param_1)
 * body: 10003160-10003211
 */

int FUN_10003160(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_ESI;
  int *piVar3;
  undefined1 local_4 [4];
  
  piVar3 = (int *)&DAT_1000c298;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_1000c1f8,&DAT_1000c298,local_4);
  if (((iVar2 == 0) &&
      (iVar2 = (**(code **)(*piVar3 + 0x28))(piVar3,unaff_ESI,&DAT_10010310), iVar2 == 0)) &&
     (iVar2 = (**(code **)(*DAT_10010310 + 0xc))(DAT_10010310,0,1), iVar2 == 0)) {
    iVar2 = FUN_10001070((short *)(param_1 + 0x18));
    return iVar2;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  if (DAT_10010310 != (int *)0x0) {
    (**(code **)(*DAT_10010310 + 0x10))(DAT_10010310);
    (**(code **)(*DAT_10010310 + 8))(DAT_10010310);
    DAT_10010310 = (int *)0x0;
  }
  return iVar2;
}



/* ==== FUN_10003220 @ 10003220 ==== 
 * signature: undefined4 __stdcall FUN_10003220(int param_1, int * param_2)
 * body: 10003220-1000325c
 */

undefined4 FUN_10003220(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(int **)(param_1 + 0xc) = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(param_2);
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return 0;
}



/* ==== FUN_10003260 @ 10003260 ==== 
 * signature: undefined4 __stdcall FUN_10003260(undefined4 param_1, undefined4 * param_2)
 * body: 10003260-10003271
 */

undefined4 FUN_10003260(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0;
  return 0x80040001;
}



/* ==== FUN_10003280 @ 10003280 ==== 
 * signature: undefined4 __stdcall FUN_10003280(void)
 * body: 10003280-10003291
 */

undefined4 FUN_10003280(void)

{
  undefined4 *in_stack_00000010;
  
  *in_stack_00000010 = 0;
  return 0x80040001;
}



/* ==== FUN_100032a0 @ 100032a0 ==== 
 * signature: undefined4 __stdcall FUN_100032a0(void)
 * body: 100032a0-100032a7
 */

undefined4 FUN_100032a0(void)

{
  return 0x80040001;
}



/* ==== FUN_100032b0 @ 100032b0 ==== 
 * signature: undefined4 __stdcall FUN_100032b0(undefined4 param_1, undefined4 * param_2)
 * body: 100032b0-100032be
 */

undefined4 FUN_100032b0(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 1;
  return 0;
}



/* ==== FUN_100032c0 @ 100032c0 ==== 
 * signature: undefined4 __stdcall FUN_100032c0(undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 100032c0-100032f8
 */

undefined4 FUN_100032c0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    return 0x80040001;
  }
  *param_3 = 0xbcc00e6a;
  param_3[1] = 0x11cfb303;
  param_3[2] = 0x83294;
  param_3[3] = 0xc30d1607;
  return 0;
}



/* ==== FUN_10003300 @ 10003300 ==== 
 * signature: int * __stdcall FUN_10003300(int param_1)
 * body: 10003300-1000352d
 */

int * FUN_10003300(int param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  void *this;
  short sVar5;
  int unaff_ESI;
  int *piVar6;
  undefined4 unaff_EDI;
  int *piVar7;
  int *unaff_retaddr;
  int iStack_85c;
  code *local_858;
  int local_854 [8];
  int aiStack_834 [4];
  int iStack_824;
  void *pvStack_8;
  int *piStack_4;
  
  piVar6 = (int *)0x0;
  local_858 = (code *)0x0;
  local_854[1] = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  local_854[0] = 0;
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  piVar3 = (int *)(**(code **)*puVar1)(puVar1,&DAT_1000c088,param_1 + 0x50);
  piVar7 = piStack_4;
  if ((piVar3 == (int *)0x0) &&
     ((*(int **)((int)pvStack_8 + 0x50) == (int *)0x0 ||
      (piVar3 = (int *)FUN_10001050((void *)((int)pvStack_8 + 0x18),*(int **)((int)pvStack_8 + 0x50)
                                   ), piVar7 = piStack_4, piVar3 == (int *)0x0)))) {
    iVar4 = FUN_100025b0(unaff_retaddr,&DAT_1000c308);
    if (iVar4 == 0) {
      piVar3 = (int *)0x80040001;
      piVar7 = piStack_4;
    }
    else if ((DAT_10010310 != (int *)0x0) ||
            (piVar3 = (int *)FUN_10003530(pvStack_8,(int *)&DAT_10010310), piVar7 = piStack_4,
            piVar3 == (int *)0x0)) {
      this = (void *)((int)pvStack_8 + 0x18);
      piVar3 = FUN_10001090(this,aiStack_834,(undefined2 *)&stack0xfffff79a,local_854);
      piVar7 = piStack_4;
      if ((piVar3 == (int *)0x0) &&
         (piVar3 = (int *)(**(code **)(*piStack_4 + 0x14))
                                    (piStack_4,(int)(short)((uint)unaff_EDI >> 0x10),local_854,1,
                                     aiStack_834,0,1,&stack0xfffff7a0), piVar3 == (int *)0x0)) {
        FUN_10001590(this,local_854[0],(int)aiStack_834);
        piVar3 = (int *)(**(code **)(*piStack_4 + 0x18))(piStack_4,aiStack_834);
        if ((piVar3 == (int *)0x0) &&
           (piVar3 = (int *)FUN_100017a0(this,&stack0xfffff79c,&iStack_85c), piVar3 == (int *)0x0))
        {
          sVar5 = 0;
          iVar4 = (**(code **)(**(int **)((int)pvStack_8 + 0x50) + 0x20))
                            (*(int **)((int)pvStack_8 + 0x50),unaff_ESI);
          if (0 < aiStack_834[0]) {
            local_858 = *(code **)(*piStack_4 + 0x1c);
            do {
              piVar3 = (int *)(*local_858)(piStack_4,(int)sVar5,iVar4,iStack_824);
              if (piVar3 != (int *)0x0) goto LAB_100034b3;
              sVar5 = sVar5 + 1;
              iVar4 = iVar4 + iStack_824;
            } while (sVar5 < aiStack_834[0]);
          }
          piVar3 = (int *)(**(code **)(*piStack_4 + 0x20))(piStack_4);
          if (piVar3 == (int *)0x0) goto LAB_100034d5;
        }
      }
    }
  }
LAB_100034b3:
  piVar6 = piVar3;
  if (piVar3 == (int *)0x80040054) {
    pcVar2 = *(code **)(*piVar7 + 0x20);
    do {
      piVar6 = (int *)(*pcVar2)(piVar7);
      if (piVar6 == (int *)0x0) {
        piVar6 = (int *)0x0;
        break;
      }
    } while (piVar6 == (int *)0x80040054);
  }
LAB_100034d5:
  piVar7 = *(int **)((int)pvStack_8 + 0x50);
  if ((piVar7 != (int *)0x0) && (unaff_ESI != 0)) {
    (**(code **)(*piVar7 + 0x14))(piVar7,unaff_ESI);
  }
  if (DAT_10010310 != (int *)0x0) {
    (**(code **)(*DAT_10010310 + 0x10))(DAT_10010310);
    (**(code **)(*DAT_10010310 + 8))(DAT_10010310);
    DAT_10010310 = (int *)0x0;
  }
  return piVar6;
}



/* ==== FUN_10003530 @ 10003530 ==== 
 * signature: int __thiscall FUN_10003530(void * this, int * param_1)
 * body: 10003530-1000365a
 */

int __thiscall FUN_10003530(void *this,int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *local_1c;
  int *local_18;
  undefined2 auStack_14 [2];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_18 = (int *)0x0;
  local_1c = (int *)0x0;
  if (*(int *)((int)this + 0xc) == 0) {
    iVar3 = -0x7ffbfffe;
    goto LAB_1000362d;
  }
  piVar1 = (int *)((int)this + 0x10);
  if (*piVar1 == 0) {
    piVar2 = *(int **)(*(int *)((int)this + 4) + 8);
    iVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,&DAT_1000c1f8,&DAT_1000c298,&local_18);
    if ((iVar3 != 0) ||
       (piVar2 = *(int **)(*(int *)((int)this + 4) + 8),
       iVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,&DAT_1000c1f8,&DAT_1000c258,&local_1c),
       iVar3 != 0)) goto LAB_1000362d;
    uStack_10 = 0;
    uStack_c = 1;
    uStack_8 = 0xffffffff;
    uStack_4 = 0x7fffffff;
    auStack_14[0] = 0;
    iVar3 = (**(code **)(*local_1c + 0xc))(local_1c,s_kMoaCfFormat_PS30_1000e0a0,auStack_14);
    if ((iVar3 != 0) ||
       (iVar3 = (**(code **)(*local_18 + 0x24))
                          (local_18,*(undefined4 *)((int)this + 0xc),auStack_14,piVar1), iVar3 != 0)
       ) goto LAB_1000362d;
  }
  iVar3 = (**(code **)(*(int *)*piVar1 + 0xc))((int *)*piVar1,0,1);
  if (iVar3 == 0) {
    *param_1 = *piVar1;
    (**(code **)(*(int *)*piVar1 + 4))((int *)*piVar1);
    iVar3 = 0;
  }
LAB_1000362d:
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 8))(local_1c);
  }
  if (local_18 != (int *)0x0) {
    (**(code **)(*local_18 + 8))(local_18);
  }
  return iVar3;
}



/* ==== __fpmath @ 10003660 ==== 
 * signature: void __cdecl __fpmath(int param_1)
 * body: 10003660-10003676
 * note: Library Function - Single Match  __fpmath  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __fpmath
   
   Library: Visual Studio 1998 Release */

void __cdecl __fpmath(int param_1)

{
  FUN_10003690();
  _DAT_1000e0d8 = __ms_p5_mp_test_fdiv();
  __setdefaultprecision();
  return;
}



/* ==== FUN_10003680 @ 10003680 ==== 
 * signature: undefined __stdcall FUN_10003680(void)
 * body: 10003680-10003680
 */

void FUN_10003680(void)

{
  return;
}



/* ==== FUN_10003690 @ 10003690 ==== 
 * signature: undefined __stdcall FUN_10003690(void)
 * body: 10003690-100036c7
 */

void FUN_10003690(void)

{
  PTR_FUN_1000e114 = FUN_10003ed0;
  PTR_FUN_1000e118 = FUN_10003f50;
  PTR_FUN_1000e11c = FUN_10003e60;
  PTR_FUN_1000e120 = FUN_10003f30;
  PTR_FUN_1000e110 = FUN_100042f0;
  PTR_FUN_1000e124 = FUN_100042f0;
  return;
}



/* ==== __ftol @ 100036c8 ==== 
 * signature: longlong __stdcall __ftol(void)
 * body: 100036c8-100036ee
 * note: Library Function - Single Match  __ftol  Library: Visual Studio
 */

/* Library Function - Single Match
    __ftol
   
   Library: Visual Studio */

longlong __ftol(void)

{
  float10 in_ST0;
  
  return (longlong)ROUND(in_ST0);
}



/* ==== FUN_100036f0 @ 100036f0 ==== 
 * signature: undefined4 __cdecl FUN_100036f0(undefined4 param_1)
 * body: 100036f0-10003717
 */

undefined4 __cdecl FUN_100036f0(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_10010314;
  DAT_10010314 = param_1;
  FUN_100044a0(9);
  return uVar1;
}



/* ==== __callnewh @ 10003720 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 10003720-1000375d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_10010314 != (code *)0x0) {
    iVar1 = (*DAT_10010314)(_Size);
    if (iVar1 != 0) {
      FUN_100044a0(9);
      return 1;
    }
  }
  FUN_100044a0(9);
  return 0;
}



/* ==== FUN_10003760 @ 10003760 ==== 
 * signature: undefined __stdcall FUN_10003760(void)
 * body: 10003760-1000376a
 */

void FUN_10003760(void)

{
  __amsg_exit(0x19);
  return;
}



/* ==== _JumpToContinuation @ 10003770 ==== 
 * signature: void __stdcall _JumpToContinuation(void * param_1, EHRegistrationNode * param_2)
 * body: 10003770-1000379d
 * note: Library Function - Single Match  void __stdcall _JumpToContinuation(void *,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _JumpToContinuation(void *,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

void _JumpToContinuation(void *param_1,EHRegistrationNode *param_2)

{
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)*unaff_FS_OFFSET;
                    /* WARNING: Could not recover jumptable at 0x1000379c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_1)();
  return;
}



/* ==== FUN_1000379e @ 1000379e ==== 
 * signature: undefined __stdcall FUN_1000379e(void)
 * body: 1000379e-100037a4
 */

void FUN_1000379e(void)

{
  return;
}



/* ==== FUN_100037a5 @ 100037a5 ==== 
 * signature: undefined FUN_100037a5(void)
 * body: 100037a5-100037a5
 */

void FUN_100037a5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100037a6 @ 100037a6 ==== 
 * signature: undefined FUN_100037a6(void)
 * body: 100037a6-100037a6
 */

void FUN_100037a6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100037a7 @ 100037a7 ==== 
 * signature: undefined FUN_100037a7(void)
 * body: 100037a7-100037a7
 */

void FUN_100037a7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100037a8 @ 100037a8 ==== 
 * signature: undefined FUN_100037a8(void)
 * body: 100037a8-100037a8
 */

void FUN_100037a8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100037a9 @ 100037a9 ==== 
 * signature: undefined FUN_100037a9(void)
 * body: 100037a9-100037a9
 */

void FUN_100037a9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100037aa @ 100037aa ==== 
 * signature: undefined FUN_100037aa(void)
 * body: 100037aa-100037aa
 */

void FUN_100037aa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100037ab @ 100037ab ==== 
 * signature: undefined FUN_100037ab(void)
 * body: 100037ab-100037ab
 */

void FUN_100037ab(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100037ac @ 100037ac ==== 
 * signature: undefined FUN_100037ac(void)
 * body: 100037ac-100037ac
 */

void FUN_100037ac(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100037ad @ 100037ad ==== 
 * signature: undefined FUN_100037ad(void)
 * body: 100037ad-100037ad
 */

void FUN_100037ad(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100037ae @ 100037ae ==== 
 * signature: undefined FUN_100037ae(void)
 * body: 100037ae-100037ae
 */

void FUN_100037ae(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100037af @ 100037af ==== 
 * signature: undefined FUN_100037af(void)
 * body: 100037af-100037af
 */

void FUN_100037af(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _CallMemberFunction0 @ 100037b0 ==== 
 * signature: void __stdcall _CallMemberFunction0(void * param_1, void * param_2)
 * body: 100037b0-100037b6
 * note: Library Function - Single Match  void __stdcall _CallMemberFunction0(void *,void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _CallMemberFunction0(void *,void *)
   
   Library: Visual Studio 1998 Release */

void _CallMemberFunction0(void *param_1,void *param_2)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x100037b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_2)();
  return;
}



/* ==== FID_conflict:_CallMemberFunction1 @ 100037c0 ==== 
 * signature: undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 100037c0-100037c6
 * note: Library Function - Multiple Matches With Different Base Names  void __stdcall _CallMemberFunction1(void *,void *,void *)  void __stdcall _CallMemberFunction2(void *,void *,void *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    void __stdcall _CallMemberFunction1(void *,void *,void *)
    void __stdcall _CallMemberFunction2(void *,void *,void *,int)
   
   Library: Visual Studio 1998 Release */

void FID_conflict__CallMemberFunction1(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x100037c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== FID_conflict:_CallMemberFunction1 @ 100037d0 ==== 
 * signature: undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 100037d0-100037d6
 * note: Library Function - Multiple Matches With Different Base Names  void __stdcall _CallMemberFunction1(void *,void *,void *)  void __stdcall _CallMemberFunction2(void *,void *,void *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    void __stdcall _CallMemberFunction1(void *,void *,void *)
    void __stdcall _CallMemberFunction2(void *,void *,void *,int)
   
   Library: Visual Studio 1998 Release */

void FID_conflict__CallMemberFunction1(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x100037d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== _UnwindNestedFrames @ 100037e0 ==== 
 * signature: void __stdcall _UnwindNestedFrames(EHRegistrationNode * param_1, EHExceptionRecord * param_2)
 * body: 100037e0-10003830
 * note: Library Function - Single Match  void __stdcall _UnwindNestedFrames(struct EHRegistrationNode *,struct EHExceptionRecord *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _UnwindNestedFrames(struct EHRegistrationNode *,struct EHExceptionRecord *)
   
   Library: Visual Studio 1998 Release */

void _UnwindNestedFrames(EHRegistrationNode *param_1,EHExceptionRecord *param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  
  puVar1 = (undefined4 *)*unaff_FS_OFFSET;
  RtlUnwind(param_1,(PVOID)0x1000380c,(PEXCEPTION_RECORD)param_2,(PVOID)0x0);
  *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xfffffffd;
  *puVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = puVar1;
  return;
}



/* ==== ___CxxFrameHandler @ 10003840 ==== 
 * signature: undefined4 __cdecl ___CxxFrameHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10003840-1000387b
 * note: Library Function - Single Match  ___CxxFrameHandler  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___CxxFrameHandler
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl
___CxxFrameHandler(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,
                  void *param_4)

{
  _s_FuncInfo *in_EAX;
  undefined4 uVar1;
  
  uVar1 = ___InternalCxxFrameHandler
                    (param_1,param_2,param_3,param_4,in_EAX,0,(EHRegistrationNode *)0x0,0);
  return uVar1;
}



/* ==== _CallCatchBlock2 @ 10003880 ==== 
 * signature: void * __cdecl _CallCatchBlock2(EHRegistrationNode * param_1, _s_FuncInfo * param_2, void * param_3, int param_4, ulong param_5)
 * body: 10003880-100038e1
 * note: Library Function - Single Match  void * __cdecl _CallCatchBlock2(struct EHRegistrationNode *,struct _s_FuncInfo const *,void *,int,unsigned long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void * __cdecl _CallCatchBlock2(struct EHRegistrationNode *,struct _s_FuncInfo const *,void
   *,int,unsigned long)
   
   Library: Visual Studio 1998 Release */

void * __cdecl
_CallCatchBlock2(EHRegistrationNode *param_1,_s_FuncInfo *param_2,void *param_3,int param_4,
                ulong param_5)

{
  void *pvVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *local_10;
  _s_FuncInfo *local_c;
  EHRegistrationNode *local_8;
  int local_4;
  
  local_c = param_2;
  local_8 = param_1;
  local_10 = FUN_100038f0;
  local_4 = param_4 + 1;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  pvVar1 = (void *)__CallSettingFrame_12(param_3,param_1,param_5);
  *unaff_FS_OFFSET = local_14;
  return pvVar1;
}



/* ==== FUN_100038f0 @ 100038f0 ==== 
 * signature: undefined __cdecl FUN_100038f0(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3)
 * body: 100038f0-10003918
 */

void __cdecl FUN_100038f0(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3)

{
  ___InternalCxxFrameHandler
            (param_1,*(EHRegistrationNode **)(param_2 + 0xc),param_3,(void *)0x0,
             *(_s_FuncInfo **)(param_2 + 8),*(int *)(param_2 + 0x10),param_2,0);
  return;
}



/* ==== _CallSETranslator @ 10003920 ==== 
 * signature: int __cdecl _CallSETranslator(EHExceptionRecord * param_1, EHRegistrationNode * param_2, void * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7)
 * body: 10003920-100039f2
 * note: Library Function - Single Match  int __cdecl _CallSETranslator(struct EHExceptionRecord *,struct EHRegistrationNode *,void *,void *,struct _s_FuncInfo const *,int,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __cdecl _CallSETranslator(struct EHExceptionRecord *,struct EHRegistrationNode *,void *,void
   *,struct _s_FuncInfo const *,int,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

int __cdecl
_CallSETranslator(EHExceptionRecord *param_1,EHRegistrationNode *param_2,void *param_3,void *param_4
                 ,_s_FuncInfo *param_5,int param_6,EHRegistrationNode *param_7)

{
  _ptiddata p_Var1;
  int *unaff_FS_OFFSET;
  undefined4 uVar2;
  EHExceptionRecord **ppEVar3;
  EHExceptionRecord *local_34;
  void *local_30;
  undefined4 *local_2c;
  code *local_28;
  _s_FuncInfo *local_24;
  EHRegistrationNode *local_20;
  int local_1c;
  EHRegistrationNode *local_18;
  undefined4 local_14;
  undefined1 *local_10;
  undefined1 *local_c;
  int local_8;
  
  local_c = &stack0xfffffffc;
  local_10 = &stack0xffffffbc;
  local_28 = TranslatorGuardHandler;
  local_24 = param_5;
  local_20 = param_2;
  local_1c = param_6;
  local_18 = param_7;
  local_8 = 0;
  local_14 = 0x100039b9;
  local_2c = (undefined4 *)*unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_2c;
  local_34 = param_1;
  local_30 = param_3;
  ppEVar3 = &local_34;
  uVar2 = *(undefined4 *)param_1;
  p_Var1 = __getptd();
  (*(code *)p_Var1->ptmbcinfo)(uVar2,ppEVar3);
  if (local_8 == 0) {
    *unaff_FS_OFFSET = (int)local_2c;
  }
  else {
    *local_2c = *(undefined4 *)*unaff_FS_OFFSET;
    *unaff_FS_OFFSET = (int)local_2c;
  }
  return 0;
}



/* ==== TranslatorGuardHandler @ 10003a00 ==== 
 * signature: _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(EHExceptionRecord * param_1, TranslatorGuardRN * param_2, void * param_3, void * param_4)
 * body: 10003a00-10003a61
 * note: Library Function - Single Match  enum _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(struct EHExceptionRecord *,struct TranslatorGuardRN *,void *,void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    enum _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(struct EHExceptionRecord *,struct
   TranslatorGuardRN *,void *,void *)
   
   Library: Visual Studio 1998 Release */

_EXCEPTION_DISPOSITION __cdecl
TranslatorGuardHandler
          (EHExceptionRecord *param_1,TranslatorGuardRN *param_2,void *param_3,void *param_4)

{
  _EXCEPTION_DISPOSITION _Var1;
  
  if (((byte)param_1[4] & 0x66) != 0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
    return 1;
  }
  ___InternalCxxFrameHandler
            (param_1,*(EHRegistrationNode **)(param_2 + 0xc),param_3,(void *)0x0,
             *(_s_FuncInfo **)(param_2 + 8),*(int *)(param_2 + 0x10),
             *(EHRegistrationNode **)(param_2 + 0x14),1);
  if (*(int *)(param_2 + 0x24) == 0) {
    _UnwindNestedFrames((EHRegistrationNode *)param_2,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x10003a5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Var1 = (**(code **)(param_2 + 0x18))();
  return _Var1;
}



/* ==== FUN_10003a62 @ 10003a62 ==== 
 * signature: undefined4 __stdcall FUN_10003a62(void)
 * body: 10003a62-10003a6a
 */

undefined4 FUN_10003a62(void)

{
  return 1;
}



/* ==== FUN_10003a6b @ 10003a6b ==== 
 * signature: undefined FUN_10003a6b(void)
 * body: 10003a6b-10003a6b
 */

void FUN_10003a6b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __global_unwind2 @ 10003a6c ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 10003a6c-10003a8b
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x10003a84,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_10003a8c @ 10003a8c ==== 
 * signature: undefined4 __cdecl FUN_10003a8c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 10003a8c-10003aad
 */

undefined4 __cdecl
FUN_10003a8c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 10003aae ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 10003aae-10003b15
 * note: Library Function - Single Match  __local_unwind2  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __local_unwind2
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __cdecl __local_unwind2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined4 local_14;
  int iStack_10;
  
  iStack_10 = param_1;
  pcStack_18 = FUN_10003a8c;
  uStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_10003b42();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  *unaff_FS_OFFSET = uStack_1c;
  return;
}



/* ==== __abnormal_termination @ 10003b16 ==== 
 * signature: int __cdecl __abnormal_termination(void)
 * body: 10003b16-10003b38
 * note: Library Function - Single Match  __abnormal_termination  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __abnormal_termination
   
   Library: Visual Studio 1998 Release */

int __cdecl __abnormal_termination(void)

{
  int iVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  
  iVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_10003a8c) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    iVar2 = 1;
  }
  return iVar2;
}



/* ==== FUN_10003b39 @ 10003b39 ==== 
 * signature: undefined __fastcall FUN_10003b39(undefined4 param_1)
 * body: 10003b39-10003b41
 */

void __fastcall FUN_10003b39(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_1000e0f0 = param_1;
  DAT_1000e0ec = in_EAX;
  DAT_1000e0f4 = unaff_EBP;
  return;
}



/* ==== FUN_10003b42 @ 10003b42 ==== 
 * signature: undefined __stdcall FUN_10003b42(void)
 * body: 10003b42-10003b59
 */

void FUN_10003b42(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_1000e0f0 = *(undefined4 *)(unaff_EBP + 8);
  DAT_1000e0ec = in_EAX;
  DAT_1000e0f4 = unaff_EBP;
  return;
}



/* ==== __CRT_INIT@12 @ 10003b60 ==== 
 * signature: undefined4 __stdcall __CRT_INIT@12(undefined4 param_1, int param_2)
 * body: 10003b60-10003cba
 * note: Library Function - Single Match  __CRT_INIT@12  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __CRT_INIT@12
   
   Library: Visual Studio 1998 Release */

undefined4 __CRT_INIT_12(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 != 1) {
    if (param_2 != 0) {
      if (param_2 == 3) {
        __freeptd((_ptiddata)0x0);
      }
      return 1;
    }
    if (0 < DAT_1000e0f8) {
      DAT_1000e0f8 = DAT_1000e0f8 + -1;
      if (DAT_1000e230 == 0) {
        __cexit();
      }
      __ioterm();
      __mtterm();
      __heap_term();
      return 1;
    }
    return 0;
  }
  DAT_1000e1f8 = GetVersion();
  if (DAT_1000e10c == 0) {
    if (((char)DAT_1000e1f8 == '\x03') && ((DAT_1000e1f8 & 0x80000000) != 0)) {
      FUN_10005e60(2);
    }
    hModule = GetModuleHandleA("kernel32.dll");
    if (hModule != (HMODULE)0x0) {
      pFVar1 = GetProcAddress(hModule,"IsTNT");
      if (pFVar1 != (FARPROC)0x0) {
        FUN_10005e60(1);
      }
    }
  }
  iVar2 = __heap_init();
  if (iVar2 == 0) {
    return 0;
  }
  _DAT_1000e204 = DAT_1000e1f8 >> 8 & 0xff;
  _DAT_1000e200 = DAT_1000e1f8 & 0xff;
  _DAT_1000e1fc = _DAT_1000e200 * 0x100 + _DAT_1000e204;
  DAT_1000e1f8 = DAT_1000e1f8 >> 0x10;
  iVar2 = __mtinit();
  if (iVar2 == 0) {
    __heap_term();
    return 0;
  }
  DAT_10011670 = GetCommandLineA();
  DAT_1000e0fc = ___crtGetEnvironmentStringsA();
  if ((DAT_10011670 != (LPSTR)0x0) && (DAT_1000e0fc != (LPVOID)0x0)) {
    __ioinit();
    ___initmbctable();
    __setargv();
    __setenvp();
    __cinit(unaff_retaddr);
    DAT_1000e0f8 = DAT_1000e0f8 + 1;
    return 1;
  }
  __mtterm();
  __heap_term();
  return 0;
}



/* ==== entry @ 10003cc0 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10003cc0-10003d7e
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 1;
  if ((param_2 == 0) && (DAT_1000e0f8 == 0)) {
    return 0;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_10011674 != (code *)0x0) {
      iVar1 = (*DAT_10011674)(param_1,param_2,param_3);
    }
    if ((iVar1 == 0) || (iVar1 = __CRT_INIT_12(param_1,param_2), iVar1 == 0)) {
      return 0;
    }
  }
  iVar1 = FUN_10002590(param_1);
  if ((param_2 == 1) && (iVar1 == 0)) {
    __CRT_INIT_12(param_1,0);
  }
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = __CRT_INIT_12(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_10011674 != (code *)0x0)) {
      iVar1 = (*DAT_10011674)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 10003d80 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10003d80-10003db3
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10003db4-10003db7
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_1000e108 == 1) || ((DAT_1000e108 == 0 && (DAT_1000e10c == 1)))) {
    __FF_MSGBANNER();
  }
  __NMSG_WRITE(param_1);
  (*(code *)PTR___exit_1000e104)(0xff);
  return;
}



/* ==== __setdefaultprecision @ 10003dc0 ==== 
 * signature: undefined __stdcall __setdefaultprecision(void)
 * body: 10003dc0-10003dd2
 * note: Library Function - Single Match  __setdefaultprecision  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __setdefaultprecision
   
   Library: Visual Studio 1998 Release */

void __setdefaultprecision(void)

{
  __controlfp(0x10000,0x30000);
  return;
}



/* ==== __ms_p5_test_fdiv @ 10003de0 ==== 
 * signature: undefined1 __stdcall __ms_p5_test_fdiv(void)
 * body: 10003de0-10003e2e
 * note: Library Function - Single Match  __ms_p5_test_fdiv  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ms_p5_test_fdiv
   
   Library: Visual Studio 1998 Release */

undefined1 __ms_p5_test_fdiv(void)

{
  return 0;
}



/* ==== __ms_p5_mp_test_fdiv @ 10003e30 ==== 
 * signature: undefined __stdcall __ms_p5_mp_test_fdiv(void)
 * body: 10003e30-10003e58
 * note: Library Function - Single Match  __ms_p5_mp_test_fdiv  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ms_p5_mp_test_fdiv
   
   Library: Visual Studio 1998 Release */

void __ms_p5_mp_test_fdiv(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleA("KERNEL32");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"IsProcessorFeaturePresent");
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)(0);
      return;
    }
  }
  __ms_p5_test_fdiv();
  return;
}



/* ==== FUN_10003e60 @ 10003e60 ==== 
 * signature: undefined __cdecl FUN_10003e60(char * param_1)
 * body: 10003e60-10003ec4
 */

void __cdecl FUN_10003e60(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  
  iVar2 = _tolower((int)*param_1);
  if (iVar2 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_1000e51c < 2) {
        uVar3 = *(ushort *)(PTR_DAT_1000e528 + *param_1 * 2) & 4;
      }
      else {
        uVar3 = __isctype((int)*param_1,4);
      }
    } while (uVar3 != 0);
  }
  cVar4 = *param_1;
  *param_1 = DAT_1000e520;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar4;
    bVar5 = cVar4 != '\0';
    cVar4 = cVar1;
  } while (bVar5);
  return;
}



/* ==== FUN_10003ed0 @ 10003ed0 ==== 
 * signature: undefined __cdecl FUN_10003ed0(char * param_1)
 * body: 10003ed0-10003f28
 */

void __cdecl FUN_10003ed0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (*param_1 != DAT_1000e520))) {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  pcVar2 = param_1 + 1;
  if (*param_1 != '\0') {
    cVar1 = *pcVar2;
    while (((cVar1 != '\0' && (*pcVar2 != 'e')) && (*pcVar2 != 'E'))) {
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar2;
    }
    pcVar3 = pcVar2 + -1;
    cVar1 = *pcVar3;
    while (cVar1 == '0') {
      pcVar3 = pcVar3 + -1;
      cVar1 = *pcVar3;
    }
    if (*pcVar3 == DAT_1000e520) {
      pcVar3 = pcVar3 + -1;
    }
    do {
      cVar1 = *pcVar2;
      pcVar3 = pcVar3 + 1;
      pcVar2 = pcVar2 + 1;
      *pcVar3 = cVar1;
    } while (cVar1 != '\0');
  }
  return;
}



/* ==== FUN_10003f30 @ 10003f30 ==== 
 * signature: bool __cdecl FUN_10003f30(double * param_1)
 * body: 10003f30-10003f46
 */

bool __cdecl FUN_10003f30(double *param_1)

{
  return 0.0 <= *param_1;
}



/* ==== FUN_10003f50 @ 10003f50 ==== 
 * signature: undefined __cdecl FUN_10003f50(int param_1, float * param_2, char * param_3)
 * body: 10003f50-10003f9b
 */

void __cdecl FUN_10003f50(int param_1,float *param_2,char *param_3)

{
  _CRT_FLOAT local_c;
  _CRT_FLOAT local_8;
  float local_4;
  
  if (param_1 != 0) {
    FID_conflict___atodbl(&local_8,param_3);
    *param_2 = local_8.f;
    param_2[1] = local_4;
    return;
  }
  FID_conflict___atodbl(&local_c,param_3);
  *param_2 = local_c.f;
  return;
}



/* ==== __cftoe @ 10003fa0 ==== 
 * signature: errno_t __cdecl __cftoe(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec, int _Caps)
 * body: 10003fa0-10004016
 * note: Library Function - Single Match  __cftoe  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftoe
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __cftoe(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec,int _Caps)

{
  STRFLT unaff_EDI;
  _strflt local_28;
  char local_18 [24];
  
  __fltout2((_CRT_DOUBLE)*_Value,&local_28,local_18,(size_t)unaff_EDI);
  __fptostr(_Buf + (uint)(0 < (int)_SizeInBytes) + (uint)(local_28.sign == 0x2d),_SizeInBytes + 1,
            (int)&local_28,unaff_EDI);
  __cftoe2(_Buf,_SizeInBytes,_Dec,&local_28.sign,'\0');
  return (errno_t)_Buf;
}



/* ==== __cftoe2 @ 10004020 ==== 
 * signature: undefined1 * __cdecl __cftoe2(undefined1 * param_1, int param_2, int param_3, int * param_4, char param_5)
 * body: 10004020-10004102
 * note: Library Function - Single Match  __cftoe2  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftoe2
   
   Library: Visual Studio 1998 Release */

undefined1 * __cdecl __cftoe2(undefined1 *param_1,int param_2,int param_3,int *param_4,char param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_5 != '\0') {
    __shift(param_1 + (*param_4 == 0x2d),(uint)(0 < param_2));
  }
  puVar1 = param_1;
  if (*param_4 == 0x2d) {
    puVar1 = param_1 + 1;
    *param_1 = 0x2d;
  }
  puVar2 = puVar1;
  if (0 < param_2) {
    puVar2 = puVar1 + 1;
    *puVar1 = *puVar2;
    *puVar2 = DAT_1000e520;
  }
  puVar4 = (undefined4 *)(puVar2 + param_2 + (uint)(param_5 == '\0'));
  *puVar4 = 0x30302b65;
  *(undefined2 *)(puVar4 + 1) = 0x30;
  if (param_3 != 0) {
    *(undefined1 *)puVar4 = 0x45;
  }
  if (*(char *)param_4[3] != '0') {
    iVar3 = param_4[1] + -1;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
      *(undefined1 *)((int)puVar4 + 1) = 0x2d;
    }
    if (99 < iVar3) {
      *(char *)((int)puVar4 + 2) = *(char *)((int)puVar4 + 2) + (char)(iVar3 / 100);
      iVar3 = iVar3 % 100;
    }
    if (9 < iVar3) {
      *(char *)((int)puVar4 + 3) = *(char *)((int)puVar4 + 3) + (char)(iVar3 / 10);
      iVar3 = iVar3 % 10;
    }
    *(char *)(puVar4 + 1) = *(char *)(puVar4 + 1) + (char)iVar3;
  }
  return param_1;
}



/* ==== __cftof @ 10004110 ==== 
 * signature: errno_t __cdecl __cftof(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec)
 * body: 10004110-10004177
 * note: Library Function - Single Match  __cftof  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftof
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __cftof(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec)

{
  STRFLT unaff_EDI;
  _strflt local_28;
  char local_18 [24];
  
  __fltout2((_CRT_DOUBLE)*_Value,&local_28,local_18,(size_t)unaff_EDI);
  __fptostr(_Buf + (local_28.sign == 0x2d),local_28.decpt + _SizeInBytes,(int)&local_28,unaff_EDI);
  __cftof2(_Buf,_SizeInBytes,&local_28.sign,'\0');
  return (errno_t)_Buf;
}



/* ==== __cftof2 @ 10004180 ==== 
 * signature: char * __cdecl __cftof2(char * param_1, uint param_2, int * param_3, char param_4)
 * body: 10004180-1000423d
 * note: Library Function - Single Match  __cftof2  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftof2
   
   Library: Visual Studio 1998 Release */

char * __cdecl __cftof2(char *param_1,uint param_2,int *param_3,char param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  iVar1 = param_3[1];
  if ((param_4 != '\0') && (iVar2 = *param_3, param_2 == iVar1 - 1U)) {
    param_1[(iVar1 - 1U) + (uint)(iVar2 == 0x2d)] = '0';
    (param_1 + (iVar1 - 1U) + (uint)(iVar2 == 0x2d))[1] = '\0';
  }
  pcVar6 = param_1;
  if (*param_3 == 0x2d) {
    pcVar6 = param_1 + 1;
    *param_1 = '-';
  }
  if (param_3[1] < 1) {
    pcVar5 = pcVar6 + 1;
    __shift(pcVar6,1);
    *pcVar6 = '0';
  }
  else {
    pcVar5 = pcVar6 + param_3[1];
  }
  if (0 < (int)param_2) {
    __shift(pcVar5,1);
    *pcVar5 = DAT_1000e520;
    iVar1 = param_3[1];
    if (iVar1 < 0) {
      if (param_4 == '\0') {
        uVar4 = -iVar1;
        if ((int)param_2 <= -iVar1) {
          uVar4 = param_2;
        }
      }
      else {
        uVar4 = -iVar1;
      }
      __shift(pcVar5 + 1,uVar4);
      uVar3 = uVar4 >> 2;
      pcVar6 = pcVar5 + 1;
      while (uVar3 != 0) {
        uVar3 = uVar3 - 1;
        builtin_strncpy(pcVar6,"0000",4);
        pcVar6 = pcVar6 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar6 = '0';
        pcVar6 = pcVar6 + 1;
      }
    }
  }
  return param_1;
}



/* ==== __cftog @ 10004240 ==== 
 * signature: undefined __cdecl __cftog(double * param_1, char * param_2, size_t param_3, int param_4)
 * body: 10004240-100042ea
 * note: Library Function - Single Match  __cftog  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftog
   
   Library: Visual Studio 1998 Release */

void __cdecl __cftog(double *param_1,char *param_2,size_t param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  STRFLT unaff_EBP;
  char *pcVar3;
  _strflt local_28;
  char local_18 [24];
  
  __fltout2((_CRT_DOUBLE)*param_1,&local_28,local_18,(size_t)unaff_EBP);
  iVar2 = local_28.decpt + -1;
  __fptostr(param_2 + (local_28.sign == 0x2d),param_3,(int)&local_28,unaff_EBP);
  local_28.decpt = local_28.decpt + -1;
  if ((-5 < local_28.decpt) && (local_28.decpt < (int)param_3)) {
    pcVar1 = param_2 + (local_28.sign == 0x2d);
    if (iVar2 < local_28.decpt) {
      do {
        pcVar3 = pcVar1;
        pcVar1 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar3[-1] = '\0';
    }
    __cftof2(param_2,param_3,&local_28.sign,'\x01');
    return;
  }
  __cftoe2(param_2,param_3,param_4,&local_28.sign,'\x01');
  return;
}



/* ==== FUN_100042f0 @ 100042f0 ==== 
 * signature: undefined __cdecl FUN_100042f0(double * param_1, char * param_2, int param_3, size_t param_4, int param_5)
 * body: 100042f0-10004354
 */

void __cdecl FUN_100042f0(double *param_1,char *param_2,int param_3,size_t param_4,int param_5)

{
  int unaff_retaddr;
  
  if ((param_3 != 0x65) && (param_3 != 0x45)) {
    if (param_3 == 0x66) {
      __cftof(param_1,param_2,param_4,unaff_retaddr);
      return;
    }
    __cftog(param_1,param_2,param_4,param_5);
    return;
  }
  __cftoe(param_1,param_2,param_4,param_5,unaff_retaddr);
  return;
}



/* ==== __shift @ 10004360 ==== 
 * signature: undefined __cdecl __shift(char * param_1, int param_2)
 * body: 10004360-1000438a
 * note: Library Function - Single Match  __shift  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __shift
   
   Library: Visual Studio 1998 Release */

void __cdecl __shift(char *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  if (param_2 != 0) {
    uVar2 = 0xffffffff;
    pcVar3 = param_1;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FID_conflict__memcpy(param_1 + param_2,param_1,~uVar2);
  }
  return;
}



/* ==== __mtinitlocks @ 10004390 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 10004390-100043b9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000e16c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000e15c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000e14c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000e12c);
  return extraout_EAX;
}



/* ==== __mtdeletelocks @ 100043c0 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 100043c0-10004423
 * note: Library Function - Single Match  __mtdeletelocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtdeletelocks
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtdeletelocks(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  iVar1 = 0;
  do {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_1000e128)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      _free((void *)(&DAT_1000e128)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000e14c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000e15c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000e16c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000e12c);
  return;
}



/* ==== __lock @ 10004430 ==== 
 * signature: void __cdecl __lock(int _File)
 * body: 10004430-10004497
 * note: Library Function - Single Match  __lock  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock(int _File)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_1000e128 + _File;
  if (*piVar1 == 0) {
    lpCriticalSection = _malloc(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    __lock(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      _free(lpCriticalSection);
    }
    FUN_100044a0(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_100044a0 @ 100044a0 ==== 
 * signature: undefined __cdecl FUN_100044a0(int param_1)
 * body: 100044a0-100044b6
 */

void __cdecl FUN_100044a0(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_1000e128)[param_1]);
  return;
}



/* ==== FID_conflict:__lock_file @ 100044c0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 100044c0-100044f5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x1000e76f < _File) && (_File < (FILE *)0x1000e9d1)) {
    __lock(((int)&_File[-0x80073c]._file >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FID_conflict:__lock_file2 @ 10004500 ==== 
 * signature: void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
 * body: 10004500-10004527
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file2  __unlock_file2  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file2
    __unlock_file2
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    __lock(_Index + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((int)_File + 0x20));
  return;
}



/* ==== FID_conflict:__lock_file @ 10004530 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10004530-10004565
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x1000e76f < _File) && (_File < (FILE *)0x1000e9d1)) {
    FUN_100044a0(((int)&_File[-0x80073c]._file >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FID_conflict:__lock_file2 @ 10004570 ==== 
 * signature: void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
 * body: 10004570-10004597
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file2  __unlock_file2  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file2
    __unlock_file2
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    FUN_100044a0(_Index + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)_File + 0x20));
  return;
}



/* ==== ___InternalCxxFrameHandler @ 100045a0 ==== 
 * signature: undefined4 __cdecl ___InternalCxxFrameHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7, undefined4 param_8)
 * body: 100045a0-1000465b
 * note: Library Function - Single Match  ___InternalCxxFrameHandler  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___InternalCxxFrameHandler
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl
___InternalCxxFrameHandler
          (EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
          _s_FuncInfo *param_5,int param_6,EHRegistrationNode *param_7,undefined4 param_8)

{
  undefined4 uVar1;
  
  if (*(int *)param_5 != 0x19930520) {
    _inconsistency();
  }
  if (((byte)param_1[4] & 0x66) != 0) {
    if ((*(int *)(param_5 + 4) != 0) && (param_6 == 0)) {
      ___FrameUnwindToState((int)param_2,param_4,(int)param_5,-1);
    }
    return 1;
  }
  if (*(int *)(param_5 + 0xc) != 0) {
    if (((*(int *)param_1 == -0x1f928c9d) && (0x19930520 < *(uint *)(param_1 + 0x14))) &&
       (*(code **)(*(int *)(param_1 + 0x1c) + 8) != (code *)0x0)) {
      uVar1 = (**(code **)(*(int *)(param_1 + 0x1c) + 8))
                        (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      return uVar1;
    }
    FindHandler(param_1,param_2,param_3,param_4,param_5,(uchar)param_8,param_6,param_7);
  }
  return 1;
}



/* ==== FindHandler @ 10004660 ==== 
 * signature: void __cdecl FindHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, uchar param_6, int param_7, EHRegistrationNode * param_8)
 * body: 10004660-100048fd
 * note: Library Function - Single Match  void __cdecl FindHandler(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT *,void *,struct _s_FuncInfo const *,unsigned char,int,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl FindHandler(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT
   *,void *,struct _s_FuncInfo const *,unsigned char,int,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

void __cdecl
FindHandler(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
           _s_FuncInfo *param_5,uchar param_6,int param_7,EHRegistrationNode *param_8)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  _ptiddata p_Var4;
  int iVar5;
  _s_HandlerType *p_Var6;
  int iVar7;
  int *piVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  bool bVar12;
  _s_TryBlockMapEntry *local_18;
  uint local_c;
  uint local_8;
  uint *local_4;
  
  iVar2 = *(int *)(param_2 + 8);
  if ((iVar2 < -1) || (*(int *)(param_5 + 4) <= iVar2)) {
    _inconsistency();
  }
  if ((((*(int *)param_1 == -0x1f928c9d) && (*(int *)(param_1 + 0x10) == 3)) &&
      (*(int *)(param_1 + 0x14) == 0x19930520)) && (*(int *)(param_1 + 0x1c) == 0)) {
    p_Var4 = __getptd();
    if (p_Var4->ptlocinfo == (pthreadlocinfo)0x0) {
      return;
    }
    p_Var4 = __getptd();
    param_1 = (EHExceptionRecord *)p_Var4->ptlocinfo;
    p_Var4 = __getptd();
    param_3 = (_CONTEXT *)p_Var4->_ownlocale;
    iVar5 = _ValidateRead(param_1,1);
    if (iVar5 == 0) {
      _inconsistency();
    }
    if (((((pthreadlocinfo)param_1)->refcount == -0x1f928c9d) &&
        (((pthreadlocinfo)param_1)->lc_category[0].locale == (char *)0x3)) &&
       ((((pthreadlocinfo)param_1)->lc_category[0].wlocale == (wchar_t *)0x19930520 &&
        (((pthreadlocinfo)param_1)->lc_category[0].wrefcount == (int *)0x0)))) {
      _inconsistency();
    }
  }
  if (((*(int *)param_1 == -0x1f928c9d) && (*(int *)(param_1 + 0x10) == 3)) &&
     (*(int *)(param_1 + 0x14) == 0x19930520)) {
    local_18 = GetRangeOfTrysToCheck(param_5,param_7,iVar2,&local_c,&local_8);
    if (local_c < local_8) {
      do {
        if ((*(int *)local_18 <= iVar2) && (iVar2 <= *(int *)(local_18 + 4))) {
          p_Var6 = *(_s_HandlerType **)(local_18 + 0x10);
          for (iVar5 = *(int *)(local_18 + 0xc); iVar5 != 0; iVar5 = iVar5 + -1) {
            piVar8 = *(int **)(*(int *)(param_1 + 0x1c) + 0xc);
            for (iVar7 = *piVar8; iVar7 != 0; iVar7 = iVar7 + -1) {
              piVar8 = piVar8 + 1;
              iVar10 = *(int *)(p_Var6 + 4);
              local_4 = *(uint **)(param_1 + 0x1c);
              pbVar3 = (byte *)*piVar8;
              if ((iVar10 == 0) || (*(char *)(iVar10 + 8) == '\0')) {
LAB_1000481f:
                bVar12 = true;
              }
              else {
                if (iVar10 == *(int *)(pbVar3 + 4)) {
LAB_100047f9:
                  if (((((*pbVar3 & 2) == 0) || (((byte)*p_Var6 & 8) != 0)) &&
                      (((*local_4 & 1) == 0 || (((byte)*p_Var6 & 1) != 0)))) &&
                     (((*local_4 & 2) == 0 || (((byte)*p_Var6 & 2) != 0)))) goto LAB_1000481f;
                }
                else {
                  pbVar9 = (byte *)(iVar10 + 8);
                  pbVar11 = (byte *)(*(int *)(pbVar3 + 4) + 8);
                  do {
                    bVar1 = *pbVar9;
                    bVar12 = bVar1 < *pbVar11;
                    if (bVar1 != *pbVar11) {
LAB_100047f0:
                      iVar10 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
                      goto LAB_100047f5;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = pbVar9[1];
                    bVar12 = bVar1 < pbVar11[1];
                    if (bVar1 != pbVar11[1]) goto LAB_100047f0;
                    pbVar9 = pbVar9 + 2;
                    pbVar11 = pbVar11 + 2;
                  } while (bVar1 != 0);
                  iVar10 = 0;
LAB_100047f5:
                  if (iVar10 == 0) goto LAB_100047f9;
                }
                bVar12 = false;
              }
              if (bVar12) {
                CatchIt(param_1,param_2,param_3,param_4,param_5,p_Var6,(_s_CatchableType *)*piVar8,
                        local_18,param_7,param_8);
                goto LAB_1000487d;
              }
            }
            p_Var6 = p_Var6 + 0x10;
          }
        }
LAB_1000487d:
        local_18 = local_18 + 0x14;
        local_c = local_c + 1;
      } while (local_c < local_8);
    }
    if (param_6 != '\0') {
      DestructExceptionObject(param_1,'\x01');
      return;
    }
  }
  else {
    if (param_6 == '\0') {
      FindHandlerForForeignException(param_1,param_2,param_3,param_4,param_5,iVar2,param_7,param_8);
      return;
    }
    terminate();
  }
  return;
}



/* ==== FindHandlerForForeignException @ 10004900 ==== 
 * signature: void __cdecl FindHandlerForForeignException(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, int param_7, EHRegistrationNode * param_8)
 * body: 10004900-100049d6
 * note: Library Function - Single Match  void __cdecl FindHandlerForForeignException(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT *,void *,struct _s_FuncInfo const *,int,int,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl FindHandlerForForeignException(struct EHExceptionRecord *,struct EHRegistrationNode
   *,struct _CONTEXT *,void *,struct _s_FuncInfo const *,int,int,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

void __cdecl
FindHandlerForForeignException
          (EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
          _s_FuncInfo *param_5,int param_6,int param_7,EHRegistrationNode *param_8)

{
  _ptiddata p_Var1;
  int iVar2;
  _s_TryBlockMapEntry *p_Var3;
  int iVar4;
  uint local_8;
  uint local_4;
  
  p_Var1 = __getptd();
  if (((p_Var1->ptmbcinfo == (pthreadmbcinfo)0x0) ||
      (iVar2 = _CallSETranslator(param_1,param_2,param_3,param_4,param_5,param_7,param_8),
      iVar2 == 0)) &&
     (p_Var3 = GetRangeOfTrysToCheck(param_5,param_7,param_6,&local_8,&local_4), local_8 < local_4))
  {
    do {
      if ((*(int *)p_Var3 <= param_6) && (param_6 <= *(int *)(p_Var3 + 4))) {
        iVar4 = *(int *)(p_Var3 + 0xc) * 0x10 + *(int *)(p_Var3 + 0x10);
        iVar2 = *(int *)(iVar4 + -0xc);
        if ((iVar2 == 0) || (*(char *)(iVar2 + 8) == '\0')) {
          CatchIt(param_1,param_2,param_3,param_4,param_5,(_s_HandlerType *)(iVar4 + -0x10),
                  (_s_CatchableType *)0x0,p_Var3,param_7,param_8);
        }
      }
      p_Var3 = p_Var3 + 0x14;
      local_8 = local_8 + 1;
    } while (local_8 < local_4);
  }
  return;
}



/* ==== GetRangeOfTrysToCheck @ 100049e0 ==== 
 * signature: _s_TryBlockMapEntry * __cdecl GetRangeOfTrysToCheck(_s_FuncInfo * param_1, int param_2, int param_3, uint * param_4, uint * param_5)
 * body: 100049e0-10004a7e
 * note: Library Function - Single Match  struct _s_TryBlockMapEntry const * __cdecl GetRangeOfTrysToCheck(struct _s_FuncInfo const *,int,int,unsigned int *,unsigned int *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    struct _s_TryBlockMapEntry const * __cdecl GetRangeOfTrysToCheck(struct _s_FuncInfo const
   *,int,int,unsigned int *,unsigned int *)
   
   Library: Visual Studio 1998 Release */

_s_TryBlockMapEntry * __cdecl
GetRangeOfTrysToCheck(_s_FuncInfo *param_1,int param_2,int param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint local_c;
  uint local_8;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = *(uint *)(param_1 + 0xc);
  local_c = uVar3;
  if (-1 < param_2) {
    piVar2 = (int *)(uVar3 * 0x14 + 4 + iVar1);
    local_8 = uVar3;
    do {
      if (uVar3 == 0xffffffff) {
        _inconsistency();
      }
      uVar3 = uVar3 - 1;
      if (((piVar2[-5] < param_3) && (param_3 <= piVar2[-4])) || (uVar3 == 0xffffffff)) {
        param_2 = param_2 + -1;
        local_c = local_8;
        local_8 = uVar3;
      }
      piVar2 = piVar2 + -5;
    } while (-1 < param_2);
  }
  uVar3 = uVar3 + 1;
  *param_4 = uVar3;
  *param_5 = local_c;
  if ((*(uint *)(param_1 + 0xc) < local_c) || (local_c < uVar3)) {
    _inconsistency();
  }
  return (_s_TryBlockMapEntry *)(iVar1 + uVar3 * 0x14);
}



/* ==== ___FrameUnwindToState @ 10004a80 ==== 
 * signature: undefined __cdecl ___FrameUnwindToState(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 10004a80-10004afd
 * note: Library Function - Single Match  ___FrameUnwindToState  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___FrameUnwindToState
   
   Library: Visual Studio 1998 Release */

void __cdecl ___FrameUnwindToState(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_1000c430;
  pcStack_10 = FUN_100070e4;
  *unaff_FS_OFFSET = &local_14;
  for (iVar1 = *(int *)(param_1 + 8); iVar1 != param_4;
      iVar1 = *(int *)(*(int *)(param_3 + 8) + iVar1 * 8)) {
    local_8 = 0xffffffff;
    if ((iVar1 < 0) || (*(int *)(param_3 + 4) <= iVar1)) {
      _inconsistency();
    }
    local_8 = 0;
    iVar2 = *(int *)(*(int *)(param_3 + 8) + 4 + iVar1 * 8);
    if (iVar2 != 0) {
      __CallSettingFrame_12(iVar2,param_1,0x103);
    }
  }
  local_8 = 0xffffffff;
  if (iVar1 != param_4) {
    _inconsistency();
  }
  *(int *)(param_1 + 8) = iVar1;
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_10004afe @ 10004afe ==== 
 * signature: undefined __stdcall FUN_10004afe(void)
 * body: 10004afe-10004b0a
 */

void FUN_10004afe(void)

{
  int unaff_EBP;
  
  FUN_10004b50(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10004b0b @ 10004b0b ==== 
 * signature: undefined __stdcall FUN_10004b0b(void)
 * body: 10004b0b-10004b4d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10004b0b(void)

{
  int iVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  while( true ) {
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    iVar2 = *(int *)(*(int *)(*(int *)(unaff_EBP + 0x10) + 8) + *(int *)(unaff_EBP + -0x1c) * 8);
    *(int *)(unaff_EBP + -0x1c) = iVar2;
    if (iVar2 == *(int *)(unaff_EBP + 0x14)) break;
    if ((*(int *)(unaff_EBP + -0x1c) < 0) ||
       (*(int *)(*(int *)(unaff_EBP + 0x10) + 4) <= *(int *)(unaff_EBP + -0x1c))) {
      *(undefined4 *)(iVar1 + -4) = 0x10004acf;
      _inconsistency();
    }
    *(undefined4 *)(unaff_EBP + -4) = 0;
    iVar2 = *(int *)(*(int *)(*(int *)(unaff_EBP + 0x10) + 8) + 4 + *(int *)(unaff_EBP + -0x1c) * 8)
    ;
    *(int *)(unaff_EBP + -0x24) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar1 + -4) = 0x103;
      *(undefined4 *)(iVar1 + -8) = *(undefined4 *)(unaff_EBP + 8);
      *(undefined4 *)(iVar1 + -0xc) = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)(iVar1 + -0x10) = 0x10004afc;
      __CallSettingFrame_12
                (*(undefined4 *)(iVar1 + -0xc),*(undefined4 *)(iVar1 + -8),
                 *(undefined4 *)(iVar1 + -4));
    }
  }
  if (*(int *)(unaff_EBP + -0x1c) != *(int *)(unaff_EBP + 0x14)) {
    *(undefined4 *)(iVar1 + -4) = 0x10004b36;
    _inconsistency();
  }
  **(undefined4 **)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10004b50 @ 10004b50 ==== 
 * signature: undefined4 __cdecl FUN_10004b50(undefined4 * param_1)
 * body: 10004b50-10004b65
 */

undefined4 __cdecl FUN_10004b50(undefined4 *param_1)

{
  if (*(int *)*param_1 == -0x1f928c9d) {
    terminate();
  }
  return 0;
}



/* ==== CatchIt @ 10004b70 ==== 
 * signature: void __cdecl CatchIt(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, _s_HandlerType * param_6, _s_CatchableType * param_7, _s_TryBlockMapEntry * param_8, int param_9, EHRegistrationNode * param_10)
 * body: 10004b70-10004c03
 * note: Library Function - Single Match  void __cdecl CatchIt(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT *,void *,struct _s_FuncInfo const *,struct _s_HandlerType const *,struct _s_CatchableType const *,struct _s_TryBlockMapEntry const *,int,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl CatchIt(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT
   *,void *,struct _s_FuncInfo const *,struct _s_HandlerType const *,struct _s_CatchableType const
   *,struct _s_TryBlockMapEntry const *,int,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

void __cdecl
CatchIt(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
       _s_FuncInfo *param_5,_s_HandlerType *param_6,_s_CatchableType *param_7,
       _s_TryBlockMapEntry *param_8,int param_9,EHRegistrationNode *param_10)

{
  void *pvVar1;
  
  if (param_7 != (_s_CatchableType *)0x0) {
    BuildCatchObject(param_1,param_2,param_6,param_7);
  }
  if (param_10 == (EHRegistrationNode *)0x0) {
    param_10 = param_2;
  }
  _UnwindNestedFrames(param_10,param_1);
  ___FrameUnwindToState((int)param_2,param_4,(int)param_5,*(int *)param_8);
  *(int *)(param_2 + 8) = *(int *)(param_8 + 4) + 1;
  pvVar1 = CallCatchBlock(param_1,param_2,param_3,param_5,*(void **)(param_6 + 0xc),param_9,0x100);
  if (pvVar1 != (void *)0x0) {
    _JumpToContinuation(pvVar1,param_2);
  }
  return;
}



/* ==== CallCatchBlock @ 10004c10 ==== 
 * signature: void * __cdecl CallCatchBlock(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, _s_FuncInfo * param_4, void * param_5, int param_6, ulong param_7)
 * body: 10004c10-10004cb5
 * note: Library Function - Single Match  void * __cdecl CallCatchBlock(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT *,struct _s_FuncInfo const *,void *,int,unsigned long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void * __cdecl CallCatchBlock(struct EHExceptionRecord *,struct EHRegistrationNode *,struct
   _CONTEXT *,struct _s_FuncInfo const *,void *,int,unsigned long)
   
   Library: Visual Studio 1998 Release */

void * __cdecl
CallCatchBlock(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,
              _s_FuncInfo *param_4,void *param_5,int param_6,ulong param_7)

{
  _ptiddata p_Var1;
  void *pvVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_1000c440;
  pcStack_10 = FUN_100070e4;
  *unaff_FS_OFFSET = &local_14;
  __getptd();
  __getptd();
  p_Var1 = __getptd();
  p_Var1->ptlocinfo = (pthreadlocinfo)param_1;
  p_Var1 = __getptd();
  p_Var1->_ownlocale = (int)param_3;
  local_8 = 1;
  pvVar2 = _CallCatchBlock2(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  FUN_10004cdd();
  *unaff_FS_OFFSET = local_14;
  return pvVar2;
}



/* ==== FUN_10004cb6 @ 10004cb6 ==== 
 * signature: undefined __stdcall FUN_10004cb6(void)
 * body: 10004cb6-10004cc2
 */

void FUN_10004cb6(void)

{
  int unaff_EBP;
  
  FUN_10004d30(*(int **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10004cc3 @ 10004cc3 ==== 
 * signature: undefined4 __stdcall FUN_10004cc3(void)
 * body: 10004cc3-10004cdc
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_10004cc3(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(iVar1 + -4) = 0xffffffff;
  *(int *)(iVar1 + -8) = unaff_EBP + -0x10;
  *(undefined4 *)(iVar1 + -0xc) = 0x10004cd6;
  __local_unwind2(*(int *)(iVar1 + -8),*(int *)(iVar1 + -4));
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_10004cdd @ 10004cdd ==== 
 * signature: undefined __stdcall FUN_10004cdd(void)
 * body: 10004cdd-10004d2d
 */

void FUN_10004cdd(void)

{
  int *piVar1;
  _ptiddata p_Var2;
  int iVar3;
  int unaff_EBP;
  
  **(undefined4 **)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x2c);
  p_Var2 = __getptd();
  p_Var2->ptlocinfo = *(pthreadlocinfo *)(unaff_EBP + -0x28);
  p_Var2 = __getptd();
  p_Var2->_ownlocale = *(int *)(unaff_EBP + -0x24);
  piVar1 = *(int **)(unaff_EBP + 8);
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     (*(int *)(unaff_EBP + -0x1c) != 0)) {
    iVar3 = __abnormal_termination();
    DestructExceptionObject(*(EHExceptionRecord **)(unaff_EBP + 8),(uchar)iVar3);
  }
  return;
}



/* ==== FUN_10004d30 @ 10004d30 ==== 
 * signature: undefined4 __cdecl FUN_10004d30(int * param_1)
 * body: 10004d30-10004d5b
 */

undefined4 __cdecl FUN_10004d30(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     (piVar1[7] == 0)) {
    return 1;
  }
  return 0;
}



/* ==== BuildCatchObject @ 10004d60 ==== 
 * signature: void __cdecl BuildCatchObject(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _s_HandlerType * param_3, _s_CatchableType * param_4)
 * body: 10004d60-10004f38
 * note: Library Function - Single Match  void __cdecl BuildCatchObject(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _s_HandlerType const *,struct _s_CatchableType const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl BuildCatchObject(struct EHExceptionRecord *,struct EHRegistrationNode *,struct
   _s_HandlerType const *,struct _s_CatchableType const *)
   
   Library: Visual Studio 1998 Release */

void __cdecl
BuildCatchObject(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_s_HandlerType *param_3,
                _s_CatchableType *param_4)

{
  EHRegistrationNode *_Dst;
  int iVar1;
  void *pvVar2;
  undefined4 *unaff_FS_OFFSET;
  size_t _Size;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_1000c458;
  pcStack_10 = FUN_100070e4;
  *unaff_FS_OFFSET = &local_14;
  if (((*(int *)(param_3 + 4) != 0) && (*(char *)(*(int *)(param_3 + 4) + 8) != '\0')) &&
     (*(int *)(param_3 + 8) != 0)) {
    _Dst = param_2 + *(int *)(param_3 + 8) + 0xc;
    local_8 = 0;
    if (((byte)*param_3 & 8) == 0) {
      if (((byte)*param_4 & 1) == 0) {
        if (*(int *)(param_4 + 0x18) == 0) {
          iVar1 = _ValidateRead(*(void **)(param_1 + 0x18),1);
          if ((iVar1 != 0) && (iVar1 = _ValidateWrite(_Dst,1), iVar1 != 0)) {
            _Size = *(size_t *)(param_4 + 0x14);
            pvVar2 = AdjustPointer(*(void **)(param_1 + 0x18),(PMD *)(param_4 + 8));
            FID_conflict__memcpy(_Dst,pvVar2,_Size);
            goto LAB_10004f4e;
          }
        }
        else {
          iVar1 = _ValidateRead(*(void **)(param_1 + 0x18),1);
          if (((iVar1 != 0) && (iVar1 = _ValidateWrite(_Dst,1), iVar1 != 0)) &&
             (iVar1 = _ValidateExecute(*(_func_int **)(param_4 + 0x18)), iVar1 != 0)) {
            if (((byte)*param_4 & 4) == 0) {
              AdjustPointer(*(void **)(param_1 + 0x18),(PMD *)(param_4 + 8));
              FID_conflict__CallMemberFunction1(_Dst,*(undefined **)(param_4 + 0x18));
            }
            else {
              AdjustPointer(*(void **)(param_1 + 0x18),(PMD *)(param_4 + 8));
              FID_conflict__CallMemberFunction1(_Dst,*(undefined **)(param_4 + 0x18));
            }
            goto LAB_10004f4e;
          }
        }
      }
      else {
        iVar1 = _ValidateRead(*(void **)(param_1 + 0x18),1);
        if ((iVar1 != 0) && (iVar1 = _ValidateWrite(_Dst,1), iVar1 != 0)) {
          FID_conflict__memcpy(_Dst,*(void **)(param_1 + 0x18),*(size_t *)(param_4 + 0x14));
          if ((*(int *)(param_4 + 0x14) == 4) && (*(void **)_Dst != (void *)0x0)) {
            pvVar2 = AdjustPointer(*(void **)_Dst,(PMD *)(param_4 + 8));
            *(void **)_Dst = pvVar2;
          }
          goto LAB_10004f4e;
        }
      }
    }
    else {
      iVar1 = _ValidateRead(*(void **)(param_1 + 0x18),1);
      if ((iVar1 != 0) && (iVar1 = _ValidateWrite(_Dst,1), iVar1 != 0)) {
        pvVar2 = *(void **)(param_1 + 0x18);
        *(void **)_Dst = pvVar2;
        pvVar2 = AdjustPointer(pvVar2,(PMD *)(param_4 + 8));
        *(void **)_Dst = pvVar2;
        goto LAB_10004f4e;
      }
    }
    _inconsistency();
  }
LAB_10004f4e:
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_10004f39 @ 10004f39 ==== 
 * signature: undefined4 __stdcall FUN_10004f39(void)
 * body: 10004f39-10004f3e
 */

undefined4 FUN_10004f39(void)

{
  return 1;
}



/* ==== FUN_10004f3f @ 10004f3f ==== 
 * signature: undefined __stdcall FUN_10004f3f(void)
 * body: 10004f3f-10004f5d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10004f3f(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x10004f47;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== DestructExceptionObject @ 10004f60 ==== 
 * signature: void __cdecl DestructExceptionObject(EHExceptionRecord * param_1, uchar param_2)
 * body: 10004f60-10004fa9
 * note: Library Function - Single Match  void __cdecl DestructExceptionObject(struct EHExceptionRecord *,unsigned char)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl DestructExceptionObject(struct EHExceptionRecord *,unsigned char)
   
   Library: Visual Studio 1998 Release */

void __cdecl DestructExceptionObject(EHExceptionRecord *param_1,uchar param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_1000c468;
  pcStack_10 = FUN_100070e4;
  *unaff_FS_OFFSET = &local_14;
  if ((param_1 != (EHExceptionRecord *)0x0) &&
     (*(void **)(*(int *)(param_1 + 0x1c) + 4) != (void *)0x0)) {
    local_8 = 0;
    _CallMemberFunction0(*(void **)(param_1 + 0x18),*(void **)(*(int *)(param_1 + 0x1c) + 4));
  }
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_10004faa @ 10004faa ==== 
 * signature: bool __stdcall FUN_10004faa(void)
 * body: 10004faa-10004fb1
 */

bool FUN_10004faa(void)

{
  int unaff_EBP;
  
  return (bool)('\x01' - (*(char *)(unaff_EBP + 0xc) == '\0'));
}



/* ==== FUN_10004fb2 @ 10004fb2 ==== 
 * signature: undefined __stdcall FUN_10004fb2(void)
 * body: 10004fb2-10004fd0
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10004fb2(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x10004fba;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== AdjustPointer @ 10004fe0 ==== 
 * signature: void * __cdecl AdjustPointer(void * param_1, PMD * param_2)
 * body: 10004fe0-10005000
 * note: Library Function - Single Match  void * __cdecl AdjustPointer(void *,struct PMD const &)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void * __cdecl AdjustPointer(void *,struct PMD const &)
   
   Library: Visual Studio 1998 Release */

void * __cdecl AdjustPointer(void *param_1,PMD *param_2)

{
  int iVar1;
  void *pvVar2;
  
  pvVar2 = (void *)(*(int *)param_2 + (int)param_1);
  iVar1 = *(int *)(param_2 + 4);
  if (-1 < iVar1) {
    pvVar2 = (void *)((int)pvVar2 +
                     iVar1 + *(int *)(*(int *)((int)param_1 + iVar1) + *(int *)(param_2 + 8)));
  }
  return pvVar2;
}



/* ==== __CallSettingFrame@12 @ 10005010 ==== 
 * signature: undefined __stdcall __CallSettingFrame@12(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10005010-10005057
 * note: Library Function - Single Match  __CallSettingFrame@12  Library: Visual Studio 1998 Release
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Library Function - Single Match
    __CallSettingFrame@12
   
   Library: Visual Studio 1998 Release */

void __CallSettingFrame_12(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_10003b39(param_3);
  (*pcVar1)();
  if (param_3 == 0x100) {
    param_3 = 2;
  }
  FUN_10003b39(param_3);
  return;
}



/* ==== __mtinit @ 10005060 ==== 
 * signature: int __cdecl __mtinit(void)
 * body: 10005060-100050bf
 * note: Library Function - Single Match  __mtinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinit(void)

{
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_ESI;
  
  __mtinitlocks();
  DAT_1000e1f0 = TlsAlloc();
  if (DAT_1000e1f0 == 0xffffffff) {
    return 0;
  }
  _Ptd = _calloc(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    BVar1 = TlsSetValue(DAT_1000e1f0,_Ptd);
    if (BVar1 != 0) {
      __initptd(_Ptd,unaff_ESI);
      DVar2 = GetCurrentThreadId();
      _Ptd->_tid = DVar2;
      _Ptd->_thandle = 0xffffffff;
      return 1;
    }
  }
  return 0;
}



/* ==== __mtterm @ 100050c0 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 100050c0-100050e0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_1000e1f0 != 0xffffffff) {
    TlsFree(DAT_1000e1f0);
    DAT_1000e1f0 = 0xffffffff;
  }
  return;
}



/* ==== __initptd @ 100050f0 ==== 
 * signature: void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
 * body: 100050f0-10005102
 * note: Library Function - Single Match  __initptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  *(undefined **)(_Ptd->_con_ch_buf + 4) = &DAT_1000e9f8;
  _Ptd->_holdrand = 1;
  return;
}



/* ==== __getptd @ 10005110 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 10005110-1000517e
 * note: Library Function - Single Match  __getptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __getptd
   
   Library: Visual Studio 1998 Release */

_ptiddata __cdecl __getptd(void)

{
  DWORD dwErrCode;
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_EDI;
  
  dwErrCode = GetLastError();
  _Ptd = TlsGetValue(DAT_1000e1f0);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = _calloc(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_1000e1f0,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_10005173;
      }
    }
    __amsg_exit(0x10);
  }
LAB_10005173:
  SetLastError(dwErrCode);
  return _Ptd;
}



/* ==== __freeptd @ 10005180 ==== 
 * signature: void __cdecl __freeptd(_ptiddata _Ptd)
 * body: 10005180-10005220
 * note: Library Function - Single Match  __freeptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_1000e1f0 != 0xffffffff) {
    if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_1000e1f0), _Ptd != (_ptiddata)0x0)) {
      if (_Ptd->_errmsg != (char *)0x0) {
        _free(_Ptd->_errmsg);
      }
      if (_Ptd->_werrmsg != (wchar_t *)0x0) {
        _free(_Ptd->_werrmsg);
      }
      if (_Ptd->_wnamebuf0 != (wchar_t *)0x0) {
        _free(_Ptd->_wnamebuf0);
      }
      if (_Ptd->_wnamebuf1 != (wchar_t *)0x0) {
        _free(_Ptd->_wnamebuf1);
      }
      if (_Ptd->_wasctimebuf != (wchar_t *)0x0) {
        _free(_Ptd->_wasctimebuf);
      }
      if (_Ptd->_gmtimebuf != (void *)0x0) {
        _free(_Ptd->_gmtimebuf);
      }
      _free(_Ptd);
    }
    TlsSetValue(DAT_1000e1f0,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== __cinit @ 10005230 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 10005230-1000525f
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (PTR___fpmath_1000e0dc != (undefined *)0x0) {
    (*(code *)PTR___fpmath_1000e0dc)();
  }
  __initterm((undefined4 *)&DAT_1000e00c,(undefined4 *)&DAT_1000e018);
  iVar1 = __initterm((undefined4 *)&DAT_1000e000,(undefined4 *)&DAT_1000e008);
  return iVar1;
}



/* ==== __exit @ 10005260 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 10005260-10005271
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  doexit(_Code,1,0);
  return;
}



/* ==== __cexit @ 10005280 ==== 
 * signature: void __cdecl __cexit(void)
 * body: 10005280-1000528e
 * note: Library Function - Single Match  __cexit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cexit
   
   Library: Visual Studio 1998 Release */

void __cdecl __cexit(void)

{
  doexit(0,0,1);
  return;
}



/* ==== doexit @ 10005290 ==== 
 * signature: undefined __cdecl doexit(UINT param_1, int param_2, int param_3)
 * body: 10005290-1000533c
 * note: Library Function - Single Match  _doexit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000533d-10005340
 */

/* Library Function - Single Match
    _doexit
   
   Library: Visual Studio 1998 Release */

void __cdecl doexit(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FID_conflict___lockexit();
  if (DAT_1000e234 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_1000e230 = 1;
  DAT_1000e22c = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1001166c != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10011668 + -4), DAT_1001166c <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_1001166c <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1000e01c,(undefined4 *)&DAT_1000e024);
  }
  __initterm((undefined4 *)&DAT_1000e028,(undefined4 *)&DAT_1000e02c);
  if (param_3 != 0) {
    FID_conflict___lockexit();
    return;
  }
  DAT_1000e234 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FID_conflict:__lockexit @ 10005350 ==== 
 * signature: void __cdecl FID_conflict:__lockexit(void)
 * body: 10005350-1000535a
 * note: Library Function - Multiple Matches With Different Base Names  __lockexit  __unlockexit  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lockexit
    __unlockexit
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lockexit(void)

{
  __lock(0xd);
  return;
}



/* ==== FID_conflict:__lockexit @ 10005360 ==== 
 * signature: void __cdecl FID_conflict:__lockexit(void)
 * body: 10005360-1000536a
 * note: Library Function - Multiple Matches With Different Base Names  __lockexit  __unlockexit  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lockexit
    __unlockexit
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lockexit(void)

{
  FUN_100044a0(0xd);
  return;
}



/* ==== __initterm @ 10005370 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 10005370-1000538f
 * note: Library Function - Single Match  __initterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __initterm(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== __heap_init @ 10005390 ==== 
 * signature: int __cdecl __heap_init(void)
 * body: 10005390-100053c8
 * note: Library Function - Single Match  __heap_init  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __heap_init
   
   Library: Visual Studio 1998 Release */

int __cdecl __heap_init(void)

{
  undefined **ppuVar1;
  
  DAT_10011664 = HeapCreate(0,0x1000,0);
  if (DAT_10011664 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = ___sbh_new_region();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_10011664);
    return 0;
  }
  return 1;
}



/* ==== __heap_term @ 100053d0 ==== 
 * signature: void __cdecl __heap_term(void)
 * body: 100053d0-10005409
 * note: Library Function - Single Match  __heap_term  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __heap_term
   
   Library: Visual Studio 1998 Release */

void __cdecl __heap_term(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = &PTR_LOOP_1000ea80;
  do {
    if (ppuVar1[0x204] != (undefined *)0x0) {
      VirtualFree(ppuVar1[0x204],0,0x8000);
    }
    ppuVar1 = (undefined **)*ppuVar1;
  } while (ppuVar1 != &PTR_LOOP_1000ea80);
  HeapDestroy(DAT_10011664);
  return;
}



/* ==== __ioinit @ 10005410 ==== 
 * signature: int __cdecl __ioinit(void)
 * body: 10005410-100055ef
 * note: Library Function - Single Match  __ioinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __ioinit(void)

{
  undefined4 *puVar1;
  DWORD DVar2;
  HANDLE hFile;
  UINT *pUVar3;
  UINT UVar4;
  UINT UVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  _STARTUPINFOA local_44;
  
  puVar1 = _malloc(0x480);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_10011660 = 0x20;
  DAT_10011560 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar6;
    } while (puVar6 < DAT_10011560 + 0x120);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar4 = *(UINT *)local_44.lpReserved2;
    pUVar3 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar7 = (byte *)(UVar4 + (int)pUVar3);
    if (0x7ff < (int)UVar4) {
      UVar4 = 0x800;
    }
    UVar5 = UVar4;
    if ((int)DAT_10011660 < (int)UVar4) {
      piVar9 = &DAT_10011564;
      do {
        puVar1 = _malloc(0x480);
        UVar5 = DAT_10011660;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar9 = (int)puVar1;
        DAT_10011660 = DAT_10011660 + 0x20;
        if (puVar1 < puVar1 + 0x120) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            puVar6 = puVar1 + 9;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1[2] = 0;
            puVar1 = puVar6;
          } while (puVar6 < (undefined4 *)(*piVar9 + 0x480));
        }
        piVar9 = piVar9 + 1;
        UVar5 = UVar4;
      } while ((int)DAT_10011660 < (int)UVar4);
    }
    uVar10 = 0;
    if (0 < (int)UVar5) {
      do {
        if (((*(HANDLE *)pbVar7 != (HANDLE)0xffffffff) && ((*pUVar3 & 1) != 0)) &&
           (((*pUVar3 & 8) != 0 || (DVar2 = GetFileType(*(HANDLE *)pbVar7), DVar2 != 0)))) {
          puVar1 = (undefined4 *)
                   ((uVar10 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_10011560 + ((int)(uVar10 & 0xffffffe7) >> 3)));
          *puVar1 = *(undefined4 *)pbVar7;
          *(byte *)(puVar1 + 1) = (byte)*pUVar3;
        }
        uVar10 = uVar10 + 1;
        pUVar3 = (UINT *)((int)pUVar3 + 1);
        pbVar7 = pbVar7 + 4;
      } while ((int)uVar10 < (int)UVar5);
    }
  }
  iVar8 = 0;
  iVar11 = 0;
  do {
    piVar9 = (int *)((int)DAT_10011560 + iVar8);
    if (*piVar9 == -1) {
      DVar2 = 0xfffffff6;
      *(undefined1 *)(piVar9 + 1) = 0x81;
      if (iVar8 != 0) {
        DVar2 = (iVar11 == 1) - 0xc;
      }
      hFile = GetStdHandle(DVar2);
      if ((hFile == (HANDLE)0xffffffff) || (DVar2 = GetFileType(hFile), DVar2 == 0)) {
        *(byte *)(piVar9 + 1) = *(byte *)(piVar9 + 1) | 0x40;
      }
      else {
        *piVar9 = (int)hFile;
        if ((DVar2 & 0xff) == 2) {
          *(byte *)(piVar9 + 1) = *(byte *)(piVar9 + 1) | 0x40;
        }
        else if ((DVar2 & 0xff) == 3) {
          *(byte *)(piVar9 + 1) = *(byte *)(piVar9 + 1) | 8;
        }
      }
    }
    else {
      *(byte *)(piVar9 + 1) = *(byte *)(piVar9 + 1) | 0x80;
    }
    iVar8 = iVar8 + 0x24;
    iVar11 = iVar11 + 1;
  } while (iVar8 < 0x6c);
  UVar4 = SetHandleCount(DAT_10011660);
  return UVar4;
}



/* ==== __ioterm @ 100055f0 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 100055f0-10005644
 * note: Library Function - Single Match  __ioterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = &DAT_10011560;
  do {
    uVar1 = *puVar2;
    if (uVar1 != 0) {
      if (uVar1 < uVar1 + 0x480) {
        do {
          if (*(int *)(uVar1 + 8) != 0) {
            DeleteCriticalSection((LPCRITICAL_SECTION)(uVar1 + 0xc));
          }
          uVar1 = uVar1 + 0x24;
        } while (uVar1 < *puVar2 + 0x480);
      }
      _free((void *)*puVar2);
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_10011660);
  return;
}



/* ==== __setenvp @ 10005650 ==== 
 * signature: int __cdecl __setenvp(void)
 * body: 10005650-10005734
 * note: Library Function - Single Match  __setenvp  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setenvp
   
   Library: Visual Studio 1998 Release */

int __cdecl __setenvp(void)

{
  char cVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int extraout_EAX;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  
  iVar8 = 0;
  cVar1 = *DAT_1000e0fc;
  pcVar7 = DAT_1000e0fc;
  while (cVar1 != '\0') {
    if (*pcVar7 != '=') {
      iVar8 = iVar8 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar10 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    pcVar7 = pcVar7 + ~uVar4;
    cVar1 = *pcVar7;
  }
  puVar2 = _malloc(iVar8 * 4 + 4);
  _DAT_1000e214 = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_1000e0fc;
  pcVar7 = DAT_1000e0fc;
  do {
    if (cVar1 == '\0') {
      _free(DAT_1000e0fc);
      DAT_1000e0fc = (char *)0x0;
      *puVar2 = 0;
      return extraout_EAX;
    }
    uVar4 = 0xffffffff;
    pcVar10 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    if (*pcVar7 != '=') {
      pvVar3 = _malloc(~uVar4);
      *puVar2 = pvVar3;
      if (pvVar3 == (void *)0x0) {
        __amsg_exit(9);
      }
      uVar5 = 0xffffffff;
      pcVar10 = pcVar7;
      do {
        pcVar9 = pcVar10;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar10 = (char *)*puVar2;
      puVar2 = puVar2 + 1;
      pcVar9 = pcVar9 + -uVar5;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar10 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar10 = pcVar10 + 1;
      }
    }
    pcVar7 = pcVar7 + ~uVar4;
    cVar1 = *pcVar7;
  } while( true );
}



/* ==== __setargv @ 10005740 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 10005740-100057da
 * note: Library Function - Single Match  __setargv  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 1998 Release */

int __cdecl __setargv(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_10010378,0x104);
  _DAT_1000e224 = &DAT_10010378;
  pbVar2 = &DAT_10010378;
  if (*DAT_10011670 != 0) {
    pbVar2 = DAT_10011670;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = _malloc(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_1000e20c = puVar1;
  _DAT_1000e208 = local_8 + -1;
  return local_8 + -1;
}



/* ==== parse_cmdline @ 100057e0 ==== 
 * signature: undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 100057e0-100059af
 * note: Library Function - Single Match  _parse_cmdline  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _parse_cmdline
   
   Library: Visual Studio 1998 Release */

void __cdecl
parse_cmdline(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    pbVar6 = param_1 + 1;
    bVar1 = *pbVar6;
    while ((bVar1 != 0x22 && (*pbVar6 != 0))) {
      if (((*(byte *)((int)&DAT_1000e268 + *pbVar6 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        bVar1 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        *param_3 = bVar1;
        param_3 = param_3 + 1;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar6;
        param_3 = param_3 + 1;
      }
      pbVar6 = pbVar6 + 1;
      bVar1 = *pbVar6;
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar6 == 0x22) {
      pbVar6 = pbVar6 + 1;
    }
  }
  else {
    do {
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar1 = *param_1;
      pbVar6 = param_1 + 1;
      if ((*(byte *)((int)&DAT_1000e268 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar6;
          param_3 = param_3 + 1;
        }
        pbVar6 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_10005850;
      param_1 = pbVar6;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_10005850:
      pbVar6 = pbVar6 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar3 = false;
  while (*pbVar6 != 0) {
    for (; (*pbVar6 == 0x20 || (*pbVar6 == 9)); pbVar6 = pbVar6 + 1) {
    }
    if (*pbVar6 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar2 = true;
      uVar5 = 0;
      bVar1 = *pbVar6;
      while (bVar1 == 0x5c) {
        pbVar6 = pbVar6 + 1;
        uVar5 = uVar5 + 1;
        bVar1 = *pbVar6;
      }
      if (*pbVar6 == 0x22) {
        pbVar4 = pbVar6;
        if ((uVar5 & 1) == 0) {
          if ((!bVar3) || (pbVar4 = pbVar6 + 1, *pbVar4 != 0x22)) {
            bVar2 = false;
            pbVar4 = pbVar6;
          }
          bVar3 = !bVar3;
        }
        uVar5 = uVar5 >> 1;
        pbVar6 = pbVar4;
      }
      while (uVar5 != 0) {
        uVar5 = uVar5 - 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar1 = *pbVar6;
      if ((bVar1 == 0) || ((!bVar3 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar2) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_1000e268 + bVar1 + 1) & 4) != 0) {
            pbVar6 = pbVar6 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_1000597f;
        }
        pbVar4 = param_3;
        if ((*(byte *)((int)&DAT_1000e268 + bVar1 + 1) & 4) != 0) {
          *param_3 = bVar1;
          pbVar6 = pbVar6 + 1;
          pbVar4 = param_3 + 1;
          *param_5 = *param_5 + 1;
        }
        bVar1 = *pbVar6;
        param_3 = pbVar4 + 1;
        pbVar6 = pbVar6 + 1;
        *pbVar4 = bVar1;
        *param_5 = *param_5 + 1;
      }
      else {
LAB_1000597f:
        pbVar6 = pbVar6 + 1;
      }
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== __setmbcp @ 100059b0 ==== 
 * signature: int __cdecl __setmbcp(int _CodePage)
 * body: 100059b0-10005bd2
 * note: Library Function - Single Match  __setmbcp  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setmbcp
   
   Library: Visual Studio 1998 Release */

int __cdecl __setmbcp(int _CodePage)

{
  byte *pbVar1;
  byte bVar2;
  UINT CodePage;
  UINT *pUVar3;
  BOOL BVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  BYTE *pBVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int local_18;
  _cpinfo local_14;
  
  __lock(0x19);
  CodePage = getSystemCP(_CodePage);
  if (DAT_1000e36c == CodePage) {
    FUN_100044a0(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_100044a0(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_1000e390;
  do {
    if (*pUVar3 == CodePage) {
      uVar5 = 0;
      puVar10 = &DAT_1000e268;
      for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_1000e3a0 + (local_18 * 6 + uVar5) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_1000e388)[uVar5];
            do {
              pbVar1 = (byte *)((int)&DAT_1000e268 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 4);
      DAT_1000e36c = CodePage;
      _DAT_1000e370 = _CPtoLCID(CodePage);
      DAT_1000e37c = *(undefined4 *)(&DAT_1000e398 + local_18 * 0x30);
      DAT_1000e378 = *(undefined4 *)(&DAT_1000e394 + local_18 * 0x30);
      DAT_1000e380 = *(undefined4 *)(local_18 * 0x30 + 0x1000e39c);
      FUN_100044a0(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_1000e480);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_1000e268;
    for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_1000e370 = 0;
      DAT_1000e36c = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar5 = (uint)*pBVar8;
        if (uVar5 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_1000e268 + uVar5 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar5 = uVar5 + 1;
          } while (uVar5 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar5 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_1000e268 + uVar5 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar5 = uVar5 + 1;
      } while (uVar5 < 0xff);
      DAT_1000e36c = CodePage;
      _DAT_1000e370 = _CPtoLCID(CodePage);
    }
    DAT_1000e378 = 0;
    DAT_1000e37c = 0;
    DAT_1000e380 = 0;
    FUN_100044a0(0x19);
    return 0;
  }
  if (DAT_1000e384 == 0) {
    FUN_100044a0(0x19);
    return -1;
  }
  setSBCS();
  FUN_100044a0(0x19);
  return 0;
}



/* ==== getSystemCP @ 10005be0 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 10005be0-10005c2c
 * note: Library Function - Single Match  _getSystemCP  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _getSystemCP
   
   Library: Visual Studio 1998 Release */

int __cdecl getSystemCP(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_1000e384 = 1;
                    /* WARNING: Could not recover jumptable at 0x10005bfd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_1000e384 = 1;
                    /* WARNING: Could not recover jumptable at 0x10005c12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_1000f2b8;
  }
  DAT_1000e384 = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 10005c30 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 10005c30-10005c67
 * note: Library Function - Single Match  _CPtoLCID  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _CPtoLCID
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl _CPtoLCID(undefined4 param_1)

{
  switch(param_1) {
  case 0x3a4:
    return 0x411;
  default:
    return 0;
  case 0x3a8:
    return 0x804;
  case 0x3b5:
    return 0x412;
  case 0x3b6:
    return 0x404;
  }
}



/* ==== setSBCS @ 10005c90 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 10005c90-10005cbb
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_1000e268;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_1000e378 = 0;
  DAT_1000e36c = 0;
  _DAT_1000e370 = 0;
  DAT_1000e37c = 0;
  DAT_1000e380 = 0;
  return;
}



/* ==== ___initmbctable @ 10005cc0 ==== 
 * signature: undefined __stdcall ___initmbctable(void)
 * body: 10005cc0-10005cca
 * note: Library Function - Single Match  ___initmbctable  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___initmbctable
   
   Library: Visual Studio 1998 Release */

void ___initmbctable(void)

{
  __setmbcp(-3);
  return;
}



/* ==== ___crtGetEnvironmentStringsA @ 10005cd0 ==== 
 * signature: LPVOID __cdecl ___crtGetEnvironmentStringsA(void)
 * body: 10005cd0-10005e5b
 * note: Library Function - Single Match  ___crtGetEnvironmentStringsA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetEnvironmentStringsA
   
   Library: Visual Studio 1998 Release */

LPVOID __cdecl ___crtGetEnvironmentStringsA(void)

{
  char cVar1;
  WCHAR WVar2;
  size_t _Size;
  LPSTR lpMultiByteStr;
  CHAR *pCVar3;
  uint uVar4;
  LPCH pCVar5;
  char *pcVar6;
  WCHAR *pWVar8;
  int iVar10;
  LPCH pCVar11;
  LPWCH lpWideCharStr;
  CHAR *pCVar12;
  char *pcVar7;
  WCHAR *pWVar9;
  
  pCVar5 = (LPCH)0x0;
  lpWideCharStr = (LPWCH)0x0;
  if (DAT_1000e484 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr == (LPWCH)0x0) {
      pCVar5 = GetEnvironmentStrings();
      if (pCVar5 == (LPCH)0x0) {
        return (LPVOID)0x0;
      }
      DAT_1000e484 = 2;
    }
    else {
      DAT_1000e484 = 1;
    }
  }
  if (DAT_1000e484 != 1) {
    if (DAT_1000e484 != 2) {
      return (LPVOID)0x0;
    }
    if ((pCVar5 == (LPCH)0x0) && (pCVar5 = GetEnvironmentStrings(), pCVar5 == (LPCH)0x0)) {
      return (LPVOID)0x0;
    }
    cVar1 = *pCVar5;
    pcVar6 = pCVar5;
    while (cVar1 != '\0') {
      do {
        pcVar7 = pcVar6;
        pcVar6 = pcVar7 + 1;
      } while (*pcVar6 != '\0');
      pcVar6 = pcVar7 + 2;
      cVar1 = *pcVar6;
    }
    pcVar6 = pcVar6 + (1 - (int)pCVar5);
    pCVar3 = _malloc((size_t)pcVar6);
    if (pCVar3 != (CHAR *)0x0) {
      pCVar11 = pCVar5;
      pCVar12 = pCVar3;
      for (uVar4 = (uint)pcVar6 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pCVar12 = *(undefined4 *)pCVar11;
        pCVar11 = pCVar11 + 4;
        pCVar12 = pCVar12 + 4;
      }
      for (uVar4 = (uint)pcVar6 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pCVar12 = *pCVar11;
        pCVar11 = pCVar11 + 1;
        pCVar12 = pCVar12 + 1;
      }
      FreeEnvironmentStringsA(pCVar5);
      return pCVar3;
    }
    FreeEnvironmentStringsA(pCVar5);
    return (LPVOID)0x0;
  }
  if ((lpWideCharStr == (LPWCH)0x0) &&
     (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr == (LPWCH)0x0)) {
    return (LPVOID)0x0;
  }
  WVar2 = *lpWideCharStr;
  pWVar8 = lpWideCharStr;
  while (WVar2 != L'\0') {
    do {
      pWVar9 = pWVar8;
      pWVar8 = pWVar9 + 1;
    } while (*pWVar8 != L'\0');
    pWVar8 = pWVar9 + 2;
    WVar2 = *pWVar8;
  }
  iVar10 = ((int)pWVar8 - (int)lpWideCharStr >> 1) + 1;
  _Size = WideCharToMultiByte(0,0,lpWideCharStr,iVar10,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  if ((_Size != 0) && (lpMultiByteStr = _malloc(_Size), lpMultiByteStr != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,lpWideCharStr,iVar10,lpMultiByteStr,_Size,(LPCSTR)0x0,
                                 (LPBOOL)0x0);
    if (iVar10 == 0) {
      _free(lpMultiByteStr);
      lpMultiByteStr = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(lpWideCharStr);
    return lpMultiByteStr;
  }
  FreeEnvironmentStringsW(lpWideCharStr);
  return (LPVOID)0x0;
}



/* ==== FUN_10005e60 @ 10005e60 ==== 
 * signature: undefined __cdecl FUN_10005e60(undefined4 param_1)
 * body: 10005e60-10005e69
 */

void __cdecl FUN_10005e60(undefined4 param_1)

{
  DAT_1000e10c = param_1;
  return;
}



/* ==== __FF_MSGBANNER @ 10005e70 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10005e70-10005eac
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_1000e108 == 1) || ((DAT_1000e108 == 0 && (DAT_1000e10c == 1)))) {
    __NMSG_WRITE(0xfc);
    if (DAT_1000e518 != (code *)0x0) {
      (*DAT_1000e518)();
    }
    __NMSG_WRITE(0xff);
  }
  return;
}



/* ==== __NMSG_WRITE @ 10005eb0 ==== 
 * signature: void __cdecl __NMSG_WRITE(int param_1)
 * body: 10005eb0-100060a5
 * note: Library Function - Single Match  __NMSG_WRITE  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __NMSG_WRITE
   
   Library: Visual Studio 1998 Release */

void __cdecl __NMSG_WRITE(int param_1)

{
  char cVar1;
  int *piVar2;
  DWORD DVar3;
  HANDLE hFile;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  DWORD local_1a8;
  char local_1a4 [100];
  char acStack_140 [60];
  CHAR local_104 [260];
  
  iVar4 = 0;
  piVar2 = &DAT_1000e488;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar4 = iVar4 + 1;
  } while (piVar2 < &DAT_1000e518);
  if ((&DAT_1000e488)[iVar4 * 2] == param_1) {
    if ((DAT_1000e108 == 1) || ((DAT_1000e108 == 0 && (DAT_1000e10c == 1)))) {
      if ((DAT_10011560 == 0) ||
         (hFile = *(HANDLE *)(DAT_10011560 + 0x48), hFile == (HANDLE)0xffffffff)) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar4 * 8 + 0x1000e48c);
      uVar6 = 0xffffffff;
      pcVar9 = pcVar8;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      WriteFile(hFile,pcVar8,~uVar6 - 1,&local_1a8,(LPOVERLAPPED)0x0);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
      if (DVar3 == 0) {
        pcVar8 = "<program name unknown>";
        pCVar10 = local_104;
        for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined4 *)pCVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pCVar10 = pCVar10 + 4;
        }
        *(undefined2 *)pCVar10 = *(undefined2 *)pcVar8;
        pCVar10[2] = pcVar8[2];
      }
      pcVar8 = local_104;
      uVar6 = 0xffffffff;
      pcVar9 = local_104;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      if (0x3c < ~uVar6) {
        uVar6 = 0xffffffff;
        pcVar8 = local_104;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        pcVar8 = acStack_140 + ~uVar6;
        _strncpy(pcVar8,"...",3);
      }
      pcVar9 = "Runtime Error!\n\nProgram: ";
      pcVar11 = local_1a4;
      for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      *(undefined2 *)pcVar11 = *(undefined2 *)pcVar9;
      uVar6 = 0xffffffff;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = "\n\n";
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = *(char **)(iVar4 * 8 + 0x1000e48c);
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar4 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      ___crtMessageBoxA(local_1a4,"Microsoft Visual C++ Runtime Library",0x12010);
      return;
    }
  }
  return;
}



/* ==== __control87 @ 100060b0 ==== 
 * signature: uint __cdecl __control87(uint _NewValue, uint _Mask)
 * body: 100060b0-100060ee
 * note: Library Function - Single Match  __control87  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __control87
   
   Library: Visual Studio 1998 Release */

uint __cdecl __control87(uint _NewValue,uint _Mask)

{
  uint uVar1;
  ushort in_FPUControlWord;
  
  uVar1 = __abstract_cw(in_FPUControlWord);
  __hw_cw();
  return ~_Mask & uVar1 | _Mask & _NewValue;
}



/* ==== __controlfp @ 100060f0 ==== 
 * signature: uint __cdecl __controlfp(uint _NewValue, uint _Mask)
 * body: 100060f0-10006107
 * note: Library Function - Single Match  __controlfp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __controlfp
   
   Library: Visual Studio 1998 Release */

uint __cdecl __controlfp(uint _NewValue,uint _Mask)

{
  uint uVar1;
  
  uVar1 = __control87(_NewValue,_Mask & 0xfff7ffff);
  return uVar1;
}



/* ==== __abstract_cw @ 10006110 ==== 
 * signature: uint __cdecl __abstract_cw(ushort param_1)
 * body: 10006110-100061b0
 * note: Library Function - Single Match  __abstract_cw  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __abstract_cw
   
   Library: Visual Studio 1998 Release */

uint __cdecl __abstract_cw(ushort param_1)

{
  uint uVar1;
  ushort uVar2;
  
  uVar1 = 0;
  if ((param_1 & 1) != 0) {
    uVar1 = 0x10;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 8;
  }
  if ((param_1 & 8) != 0) {
    uVar1 = uVar1 | 4;
  }
  if ((param_1 & 0x10) != 0) {
    uVar1 = uVar1 | 2;
  }
  if ((param_1 & 0x20) != 0) {
    uVar1 = uVar1 | 1;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 0x80000;
  }
  uVar2 = param_1 & 0xc00;
  if (uVar2 == 0x400) {
    uVar1 = uVar1 | 0x100;
  }
  else if (uVar2 == 0x800) {
    uVar1 = uVar1 | 0x200;
  }
  else if (uVar2 == 0xc00) {
    uVar1 = uVar1 | 0x300;
  }
  if ((param_1 & 0x300) == 0) {
    uVar1 = uVar1 | 0x20000;
  }
  else if ((param_1 & 0x300) == 0x200) {
    uVar1 = uVar1 | 0x10000;
  }
  if ((param_1 & 0x1000) != 0) {
    uVar1 = uVar1 | 0x40000;
  }
  return uVar1;
}



/* ==== __hw_cw @ 100061c0 ==== 
 * signature: undefined __stdcall __hw_cw(void)
 * body: 100061c0-1000624c
 * note: Library Function - Single Match  __hw_cw  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __hw_cw
   
   Library: Visual Studio 1998 Release */

void __hw_cw(void)

{
  return;
}



/* ==== FUN_10006250 @ 10006250 ==== 
 * signature: undefined __stdcall FUN_10006250(void)
 * body: 10006250-1000625a
 */

void FUN_10006250(void)

{
  __amsg_exit(2);
  return;
}



/* ==== __isctype @ 10006260 ==== 
 * signature: int __cdecl __isctype(int _C, int _Type)
 * body: 10006260-100062f0
 * note: Library Function - Single Match  __isctype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __isctype
   
   Library: Visual Studio 1998 Release */

int __cdecl __isctype(int _C,int _Type)

{
  LPCSTR _LpSrcStr;
  BOOL BVar1;
  byte bVar2;
  BOOL unaff_EBX;
  undefined4 local_6;
  undefined1 local_2;
  
  if (_C + 1U < 0x101) {
    return (uint)*(ushort *)(PTR_DAT_1000e528 + _C * 2) & _Type;
  }
  bVar2 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_1000e528[(uint)bVar2 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_6._0_3_ = CONCAT12((char)_C,(undefined2)local_6);
    local_6 = (uint)(uint3)local_6;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_6._0_3_ = CONCAT12(bVar2,(undefined2)local_6);
    local_2 = 0;
    local_6 = CONCAT13((char)_C,(uint3)local_6);
  }
  BVar1 = ___crtGetStringTypeA
                    ((_locale_t)0x1,(int)&local_6 + 2,_LpSrcStr,(int)&local_6,(LPWORD)0x0,0,
                     unaff_EBX);
  if (BVar1 == 0) {
    return 0;
  }
  return local_6 & 0xffff & _Type;
}



/* ==== _tolower @ 10006300 ==== 
 * signature: int __cdecl _tolower(int _C)
 * body: 10006300-1000636d
 * note: Library Function - Single Match  _tolower  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _tolower
   
   Library: Visual Studio 1998 Release */

int __cdecl _tolower(int _C)

{
  bool bVar1;
  
  if (DAT_1000f2a8 == 0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      return _C + 0x20;
    }
  }
  else {
    bVar1 = DAT_1001053c == 0;
    if (bVar1) {
      _DAT_10010540 = _DAT_10010540 + 1;
    }
    else {
      __lock(0x13);
    }
    _C = __tolower_lk(_C);
    if (!bVar1) {
      FUN_100044a0(0x13);
      return _C;
    }
    _DAT_10010540 = _DAT_10010540 + -1;
  }
  return _C;
}



/* ==== __tolower_lk @ 10006370 ==== 
 * signature: uint __cdecl __tolower_lk(uint param_1)
 * body: 10006370-10006454
 * note: Library Function - Single Match  __tolower_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __tolower_lk
   
   Library: Visual Studio 1998 Release */

uint __cdecl __tolower_lk(uint param_1)

{
  uint uVar1;
  LPCSTR _LpSrcStr;
  int iVar2;
  int unaff_EBX;
  uint in_stack_fffffff8;
  byte local_4;
  byte local_3;
  undefined1 local_2;
  
  if (DAT_1000f2a8 == (_locale_t)0x0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      param_1 = param_1 + 0x20;
    }
    return param_1;
  }
  if ((int)param_1 < 0x100) {
    if (DAT_1000e51c < 2) {
      uVar1 = *(ushort *)(PTR_DAT_1000e528 + param_1 * 2) & 1;
    }
    else {
      uVar1 = __isctype(param_1,1);
    }
    if (uVar1 == 0) {
      return param_1;
    }
  }
  local_4 = (byte)(param_1 >> 8);
  if ((PTR_DAT_1000e528[(uint)local_4 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_3 = 0;
    local_4 = (byte)param_1;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_2 = 0;
    local_3 = (byte)param_1;
  }
  iVar2 = ___crtLCMapStringA(DAT_1000f2a8,(LPCWSTR)0x100,(DWORD)&local_4,_LpSrcStr,
                             (int)&stack0xfffffff8,(LPSTR)0x3,0,unaff_EBX,in_stack_fffffff8);
  if (iVar2 == 0) {
    return param_1;
  }
  if (iVar2 == 1) {
    return in_stack_fffffff8 & 0xff;
  }
  return in_stack_fffffff8 & 0xffff;
}



/* ==== __ZeroTail @ 10006460 ==== 
 * signature: undefined4 __cdecl __ZeroTail(int param_1, int param_2)
 * body: 10006460-100064c3
 * note: Library Function - Single Match  __ZeroTail  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ZeroTail
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __ZeroTail(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar1 = (byte)(param_2 >> 0x1f);
  if ((*(uint *)(param_1 + iVar2 * 4) &
      ~(-1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) - bVar1) & 0x1f))) != 0) {
    return 0;
  }
  iVar2 = iVar2 + 1;
  if (iVar2 < 3) {
    piVar3 = (int *)(param_1 + iVar2 * 4);
    do {
      if (*piVar3 != 0) {
        return 0;
      }
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
  }
  return 1;
}



/* ==== __IncMan @ 100064d0 ==== 
 * signature: undefined __cdecl __IncMan(int param_1, int param_2)
 * body: 100064d0-10006532
 * note: Library Function - Single Match  __IncMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __IncMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __IncMan(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  iVar2 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar1 = (byte)(param_2 >> 0x1f);
  puVar4 = (uint *)(param_1 + iVar2 * 4);
  iVar3 = ___addl(*puVar4,1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) - bVar1) &
                               0x1f),puVar4);
  iVar2 = iVar2 + -1;
  if (-1 < iVar2) {
    puVar4 = (uint *)(param_1 + iVar2 * 4);
    do {
      if (iVar3 == 0) {
        return;
      }
      iVar3 = ___addl(*puVar4,1,puVar4);
      iVar2 = iVar2 + -1;
      puVar4 = puVar4 + -1;
    } while (-1 < iVar2);
  }
  return;
}



/* ==== __RoundMan @ 10006540 ==== 
 * signature: undefined4 __cdecl __RoundMan(int param_1, int param_2)
 * body: 10006540-100065eb
 * note: Library Function - Single Match  __RoundMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __RoundMan
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __RoundMan(int param_1,int param_2)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_4;
  
  local_4 = 0;
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar2 = (byte)(param_2 >> 0x1f);
  bVar2 = 0x1f - ((((byte)param_2 ^ bVar2) - bVar2 & 0x1f ^ bVar2) - bVar2);
  puVar1 = (uint *)(param_1 + iVar3 * 4);
  if ((*puVar1 & 1 << (bVar2 & 0x1f)) != 0) {
    iVar4 = __ZeroTail(param_1,param_2 + 1);
    if (iVar4 == 0) {
      local_4 = __IncMan(param_1,param_2 + -1);
    }
  }
  iVar3 = iVar3 + 1;
  *puVar1 = *puVar1 & -1 << (bVar2 & 0x1f);
  if (iVar3 < 3) {
    puVar5 = (undefined4 *)(param_1 + iVar3 * 4);
    for (iVar4 = 3 - iVar3; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  return local_4;
}



/* ==== __CopyMan @ 100065f0 ==== 
 * signature: undefined __cdecl __CopyMan(undefined4 * param_1, undefined4 * param_2)
 * body: 100065f0-1000660c
 * note: Library Function - Single Match  __CopyMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __CopyMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __CopyMan(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 3;
  do {
    uVar1 = *param_2;
    param_2 = param_2 + 1;
    *param_1 = uVar1;
    param_1 = param_1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



/* ==== __FillZeroMan @ 10006610 ==== 
 * signature: undefined __cdecl __FillZeroMan(undefined4 * param_1)
 * body: 10006610-1000661e
 * note: Library Function - Single Match  __FillZeroMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FillZeroMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __FillZeroMan(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



/* ==== __IsZeroMan @ 10006620 ==== 
 * signature: undefined4 __cdecl __IsZeroMan(int * param_1)
 * body: 10006620-1000663c
 * note: Library Function - Single Match  __IsZeroMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __IsZeroMan
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __IsZeroMan(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*param_1 != 0) {
      return 0;
    }
    param_1 = param_1 + 1;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  return 1;
}



/* ==== __ShrMan @ 10006640 ==== 
 * signature: undefined __cdecl __ShrMan(uint * param_1, int param_2)
 * body: 10006640-100066ec
 * note: Library Function - Single Match  __ShrMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ShrMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __ShrMan(uint *param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar2 = (byte)(param_2 >> 0x1f);
  bVar2 = (((byte)param_2 ^ bVar2) - bVar2 & 0x1f ^ bVar2) - bVar2;
  iVar6 = 3;
  uVar4 = 0;
  puVar5 = param_1;
  do {
    uVar1 = *puVar5;
    uVar8 = uVar1 >> (bVar2 & 0x1f);
    *puVar5 = uVar8;
    uVar8 = uVar8 | uVar4;
    uVar4 = (uVar1 & ~(-1 << (bVar2 & 0x1f))) << (0x20 - bVar2 & 0x1f);
    iVar6 = iVar6 + -1;
    *puVar5 = uVar8;
    puVar5 = puVar5 + 1;
  } while (iVar6 != 0);
  iVar6 = 2;
  puVar7 = param_1 + 2;
  puVar5 = param_1 + (2 - iVar3);
  do {
    if (iVar6 < iVar3) {
      *puVar7 = 0;
    }
    else {
      *puVar7 = *puVar5;
    }
    puVar5 = puVar5 + -1;
    puVar7 = puVar7 + -1;
    iVar6 = iVar6 + -1;
  } while (-1 < iVar6);
  return;
}



/* ==== __ld12cvt @ 100066f0 ==== 
 * signature: undefined4 __cdecl __ld12cvt(ushort * param_1, uint * param_2, int * param_3)
 * body: 100066f0-100068ba
 * note: Library Function - Single Match  __ld12cvt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ld12cvt
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __ld12cvt(ushort *param_1,uint *param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint local_18;
  uint local_14;
  int local_10;
  undefined4 local_c [3];
  
  uVar1 = param_1[5];
  uVar4 = uVar1 & 0x7fff;
  iVar5 = uVar4 - 0x3fff;
  local_14 = *(uint *)(param_1 + 1);
  local_18 = *(uint *)(param_1 + 3);
  local_10 = (uint)*param_1 << 0x10;
  if (iVar5 == -0x3fff) {
    iVar5 = 0;
    iVar2 = __IsZeroMan((int *)&local_18);
    if (iVar2 == 0) {
      __FillZeroMan(&local_18);
      uVar3 = 2;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    __CopyMan(local_c,&local_18);
    iVar2 = __RoundMan((int)&local_18,param_3[2]);
    if (iVar2 != 0) {
      iVar5 = uVar4 - 0x3ffe;
    }
    iVar2 = param_3[1];
    if (iVar5 < iVar2 - param_3[2]) {
      iVar5 = 0;
      __FillZeroMan(&local_18);
      uVar3 = 2;
    }
    else if (iVar2 < iVar5) {
      if (iVar5 < *param_3) {
        iVar5 = iVar5 + param_3[5];
        local_18 = local_18 & 0x7fffffff;
        __ShrMan(&local_18,param_3[3]);
        uVar3 = 0;
      }
      else {
        __FillZeroMan(&local_18);
        local_18 = local_18 | 0x80000000;
        __ShrMan(&local_18,param_3[3]);
        iVar5 = param_3[5] + *param_3;
        uVar3 = 1;
      }
    }
    else {
      __CopyMan(&local_18,local_c);
      __ShrMan(&local_18,iVar2 - iVar5);
      __RoundMan((int)&local_18,param_3[2]);
      iVar5 = 0;
      __ShrMan(&local_18,param_3[3] + 1);
      uVar3 = 2;
    }
  }
  local_18 = iVar5 << (0x1fU - (char)param_3[3] & 0x1f) | ((uVar1 & 0x8000) == 0) - 1 & 0x80000000 |
             local_18;
  if (param_3[4] == 0x40) {
    param_2[1] = local_18;
    *param_2 = local_14;
    return uVar3;
  }
  if (param_3[4] == 0x20) {
    *param_2 = local_18;
  }
  return uVar3;
}



/* ==== FID_conflict:__ld12tod @ 100068c0 ==== 
 * signature: INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
 * body: 100068c0-100068d7
 * note: Library Function - Multiple Matches With Different Base Names  __ld12tod  __ld12tof  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_1000e738);
  return IVar1;
}



/* ==== FID_conflict:__ld12tod @ 100068e0 ==== 
 * signature: INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
 * body: 100068e0-100068f7
 * note: Library Function - Multiple Matches With Different Base Names  __ld12tod  __ld12tof  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_1000e750);
  return IVar1;
}



/* ==== FID_conflict:__atodbl @ 10006900 ==== 
 * signature: int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
 * body: 10006900-10006934
 * note: Library Function - Multiple Matches With Different Base Names  __atodbl  __atoflt  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __atodbl
    __atoflt
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict___atodbl(_CRT_FLOAT *_Result,char *_Str)

{
  INTRNCVT_STATUS IVar1;
  char *local_10;
  _LDBL12 local_c;
  
  ___strgtold12(&local_c,&local_10,_Str,0,0,0,0);
  IVar1 = FID_conflict___ld12tod(&local_c,(_CRT_DOUBLE *)_Result);
  return IVar1;
}



/* ==== FID_conflict:__atodbl @ 10006940 ==== 
 * signature: int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
 * body: 10006940-10006974
 * note: Library Function - Multiple Matches With Different Base Names  __atodbl  __atoflt  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __atodbl
    __atoflt
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict___atodbl(_CRT_FLOAT *_Result,char *_Str)

{
  INTRNCVT_STATUS IVar1;
  char *local_10;
  _LDBL12 local_c;
  
  ___strgtold12(&local_c,&local_10,_Str,0,0,0,0);
  IVar1 = FID_conflict___ld12tod(&local_c,(_CRT_DOUBLE *)_Result);
  return IVar1;
}



/* ==== __fptostr @ 10006980 ==== 
 * signature: errno_t __cdecl __fptostr(char * _Buf, size_t _SizeInBytes, int _Digits, STRFLT _PtFlt)
 * body: 10006980-10006a00
 * note: Library Function - Single Match  __fptostr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fptostr
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __fptostr(char *_Buf,size_t _SizeInBytes,int _Digits,STRFLT _PtFlt)

{
  char cVar1;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  pcVar7 = _Buf + 1;
  pcVar5 = *(char **)(_Digits + 0xc);
  *_Buf = '0';
  sVar2 = _SizeInBytes;
  pcVar6 = pcVar7;
  if (0 < (int)_SizeInBytes) {
    do {
      cVar1 = *pcVar5;
      if (cVar1 == '\0') {
        *pcVar6 = '0';
      }
      else {
        pcVar5 = pcVar5 + 1;
        *pcVar6 = cVar1;
      }
      pcVar6 = pcVar6 + 1;
      _SizeInBytes = _SizeInBytes - 1;
      sVar2 = 0;
    } while (_SizeInBytes != 0);
  }
  *pcVar6 = '\0';
  if ((-1 < (int)sVar2) && ('4' < *pcVar5)) {
    pcVar6 = pcVar6 + -1;
    cVar1 = *pcVar6;
    while (cVar1 == '9') {
      *pcVar6 = '0';
      pcVar6 = pcVar6 + -1;
      cVar1 = *pcVar6;
    }
    *pcVar6 = *pcVar6 + '\x01';
  }
  if (*_Buf == '1') {
    *(int *)(_Digits + 4) = *(int *)(_Digits + 4) + 1;
    return sVar2;
  }
  uVar3 = 0xffffffff;
  do {
    pcVar5 = pcVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar5 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar5;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar7 = pcVar5 + -uVar3;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)_Buf = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    _Buf = _Buf + 4;
  }
  for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *_Buf = *pcVar7;
    pcVar7 = pcVar7 + 1;
    _Buf = _Buf + 1;
  }
  return uVar3;
}



/* ==== __fltout2 @ 10006a10 ==== 
 * signature: STRFLT __cdecl __fltout2(_CRT_DOUBLE _Dbl, STRFLT _Flt, char * _ResultStr, size_t _SizeInBytes)
 * body: 10006a10-10006a90
 * note: Library Function - Single Match  __fltout2  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fltout2
   
   Library: Visual Studio 1998 Release */

STRFLT __cdecl __fltout2(_CRT_DOUBLE _Dbl,STRFLT _Flt,char *_ResultStr,size_t _SizeInBytes)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  uint local_28;
  uint local_24;
  ushort local_20;
  short local_1c;
  char local_1a;
  char local_18 [24];
  
  ___dtold(&local_28,(uint *)&_Dbl);
  iVar2 = _I10_OUTPUT(local_28,local_24,local_20,0x11,0,&local_1c);
  _Flt->flag = iVar2;
  _Flt->sign = (int)local_1a;
  _Flt->decpt = (int)local_1c;
  uVar3 = 0xffffffff;
  pcVar5 = local_18;
  do {
    pcVar6 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar6 + -uVar3;
  pcVar6 = _ResultStr;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  _Flt->mantissa = _ResultStr;
  return _Flt;
}



/* ==== ___dtold @ 10006aa0 ==== 
 * signature: undefined __cdecl ___dtold(uint * param_1, uint * param_2)
 * body: 10006aa0-10006b5b
 * note: Library Function - Single Match  ___dtold  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___dtold
   
   Library: Visual Studio 1998 Release */

void __cdecl ___dtold(uint *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  
  uVar1 = *(ushort *)((int)param_2 + 6);
  uVar5 = (uVar1 & 0x7ff0) >> 4;
  uVar4 = 0x80000000;
  uVar2 = param_2[1];
  uVar3 = *param_2;
  if (uVar5 == 0) {
    if (((uVar2 & 0xfffff) == 0) && (uVar3 == 0)) {
      *(undefined2 *)(param_1 + 2) = 0;
      param_1[1] = 0;
      *param_1 = 0;
      return;
    }
    uVar5 = 0x3c01;
    uVar4 = 0;
  }
  else if (uVar5 == 0x7ff) {
    uVar5 = 0x7fff;
  }
  else {
    uVar5 = uVar5 + 0x3c00;
  }
  *param_1 = uVar3 << 0xb;
  param_1[1] = (uVar2 & 0xfffff) << 0xb | uVar3 >> 0x15 | uVar4;
  while (uVar4 == 0) {
    uVar5 = uVar5 - 1;
    uVar2 = *param_1;
    uVar3 = param_1[1];
    *param_1 = uVar2 * 2;
    param_1[1] = uVar2 >> 0x1f | uVar3 * 2;
    uVar4 = uVar3 * 2 & 0x80000000;
  }
  *(ushort *)(param_1 + 2) = uVar5 | uVar1 & 0x8000;
  return;
}



/* ==== FID_conflict:_memcpy @ 10006b60 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 10006b60-10006b96;10006ba8-10006bba;10006bbc-10006bc8;10006bd8-10006bfc
 * note: Library Function - Multiple Matches With Different Base Names  _memcpy  _memmove  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    _memcpy
    _memmove
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl FID_conflict__memcpy(void *_Dst,void *_Src,size_t _Size)

{
  uint uVar1;
  int in_EDX;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  if ((_Src < _Dst) && (_Dst < (void *)((int)_Src + _Size))) {
    puVar3 = (undefined4 *)((int)_Src + _Size);
    puVar5 = (undefined4 *)((int)_Dst + _Size);
    if (((uint)puVar5 & 3) == 0) {
      uVar1 = _Size >> 2;
      while( true ) {
        puVar5 = puVar5 + -1;
        puVar3 = puVar3 + -1;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        *puVar5 = *puVar3;
      }
      switch(_Size & 3) {
      case 1:
switchD_10006c29_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_10006c29_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_10006c29_caseD_3:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
        return _Dst;
      }
    }
    else {
      puVar4 = (undefined1 *)((int)puVar3 + -1);
      puVar6 = (undefined1 *)((int)puVar5 + -1);
      if (_Size < 0xd) {
        for (; _Size != 0; _Size = _Size - 1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + -1;
          puVar6 = puVar6 + -1;
        }
        return _Dst;
      }
      uVar2 = -in_EDX & 3;
      uVar1 = _Size - uVar2;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      puVar3 = (undefined4 *)(puVar4 + -3);
      puVar5 = (undefined4 *)(puVar6 + -3);
      for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + -1;
        puVar5 = puVar5 + -1;
      }
      switch(uVar1 & 3) {
      case 1:
        goto switchD_10006c29_caseD_1;
      case 2:
        goto switchD_10006c29_caseD_2;
      case 3:
        goto switchD_10006c29_caseD_3;
      }
    }
    return _Dst;
  }
  puVar3 = _Dst;
  if (((uint)_Dst & 3) == 0) {
    for (uVar1 = _Size >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(_Size & 3) {
    case 1:
switchD_10006b90_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_10006b90_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_10006b90_caseD_3:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)_Src + 2);
      return _Dst;
    }
  }
  else {
    puVar4 = _Dst;
    if (_Size < 0xd) {
      for (; _Size != 0; _Size = _Size - 1) {
        *puVar4 = *(undefined1 *)_Src;
        _Src = (undefined1 *)((int)_Src + 1);
        puVar4 = puVar4 + 1;
      }
      return _Dst;
    }
    uVar2 = -(int)_Dst & 3;
    uVar1 = _Size - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      _Src = (undefined4 *)((int)_Src + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      goto switchD_10006b90_caseD_1;
    case 2:
      goto switchD_10006b90_caseD_2;
    case 3:
      goto switchD_10006b90_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_10006bc9 @ 10006bc9 ==== 
 * signature: undefined4 __stdcall FUN_10006bc9(void)
 * body: 10006bc9-10006bd6
 */

undefined4 FUN_10006bc9(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10006bfd @ 10006bfd ==== 
 * signature: undefined4 __fastcall FUN_10006bfd(int param_1)
 * body: 10006bfd-10006c08
 */

undefined4 __fastcall FUN_10006bfd(int param_1)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10006c09 @ 10006c09 ==== 
 * signature: undefined4 __fastcall FUN_10006c09(uint param_1, int param_2)
 * body: 10006c09-10006c2f;10006c40-10006c55;10006c68-10006c75
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10006c09(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int unaff_EDI;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  puVar3 = (undefined4 *)(unaff_ESI + param_1);
  puVar5 = (undefined4 *)(unaff_EDI + param_1);
  if (((uint)puVar5 & 3) == 0) {
    uVar1 = param_1 >> 2;
    while( true ) {
      puVar5 = puVar5 + -1;
      puVar3 = puVar3 + -1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
      *puVar5 = *puVar3;
    }
    switch(param_1 & 3) {
    case 0:
switchD_10006c29_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_10006c29_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_10006c29_caseD_3:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
  }
  else {
    puVar4 = (undefined1 *)((int)puVar3 + -1);
    puVar6 = (undefined1 *)((int)puVar5 + -1);
    if (param_1 < 0xd) {
      for (; param_1 != 0; param_1 = param_1 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      return *(undefined4 *)(unaff_EBP + 8);
    }
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + -1;
      puVar6 = puVar6 + -1;
    }
    puVar3 = (undefined4 *)(puVar4 + -3);
    puVar5 = (undefined4 *)(puVar6 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + -1;
      puVar5 = puVar5 + -1;
    }
    switch(uVar1 & 3) {
    case 0:
      goto switchD_10006c29_caseD_0;
    case 2:
      goto switchD_10006c29_caseD_2;
    case 3:
      goto switchD_10006c29_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_10006c29_caseD_0;
}



/* ==== FUN_10006c56 @ 10006c56 ==== 
 * signature: undefined4 __stdcall FUN_10006c56(void)
 * body: 10006c56-10006c67
 */

undefined4 FUN_10006c56(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10006c76 @ 10006c76 ==== 
 * signature: undefined4 __fastcall FUN_10006c76(uint param_1, int param_2)
 * body: 10006c76-10006ca2;10006ca4-10006cad
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10006c76(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int unaff_EDI;
  undefined1 *puVar5;
  undefined4 *puVar6;
  
  puVar3 = (undefined1 *)(unaff_ESI + -1);
  puVar5 = (undefined1 *)(unaff_EDI + -1);
  if (0xc < param_1) {
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = (undefined4 *)(puVar3 + -3);
    puVar6 = (undefined4 *)(puVar5 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      *(undefined1 *)((int)puVar6 + 3) = *(undefined1 *)((int)puVar4 + 3);
      break;
    case 2:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      *(undefined1 *)((int)puVar6 + 1) = *(undefined1 *)((int)puVar4 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
    return *(undefined4 *)(unaff_EBP + 8);
  }
  for (; param_1 != 0; param_1 = param_1 - 1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== _free @ 10006cb0 ==== 
 * signature: void __cdecl _free(void * _Memory)
 * body: 10006cb0-10006d1c
 * note: Library Function - Single Match  _free  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _free
   
   Library: Visual Studio 1998 Release */

void __cdecl _free(void *_Memory)

{
  char *pcVar1;
  uint local_8;
  int local_4;
  
  if (_Memory != (void *)0x0) {
    __lock(9);
    pcVar1 = (char *)___sbh_find_block(_Memory,&local_4,&local_8);
    if (pcVar1 != (char *)0x0) {
      ___sbh_free_block(local_4,local_8,pcVar1);
      FUN_100044a0(9);
      return;
    }
    FUN_100044a0(9);
    HeapFree(DAT_10011664,0,_Memory);
  }
  return;
}



/* ==== _malloc @ 10006d20 ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 10006d20-10006d33
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_1000f464);
  return pvVar1;
}



/* ==== __nh_malloc @ 10006d40 ==== 
 * signature: void * __cdecl __nh_malloc(size_t _Size, int _NhFlag)
 * body: 10006d40-10006d89
 * note: Library Function - Single Match  __nh_malloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __nh_malloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl __nh_malloc(size_t _Size,int _NhFlag)

{
  void *pvVar1;
  int iVar2;
  
  if (0xffffffe0 < _Size) {
    return (void *)0x0;
  }
  if (_Size == 0) {
    _Size = 1;
  }
  do {
    pvVar1 = (void *)0x0;
    if (_Size < 0xffffffe1) {
      pvVar1 = __heap_alloc(_Size);
    }
    if (pvVar1 != (void *)0x0) {
      return pvVar1;
    }
    if (_NhFlag == 0) {
      return (void *)0x0;
    }
    iVar2 = __callnewh(_Size);
  } while (iVar2 != 0);
  return (void *)0x0;
}



/* ==== __heap_alloc @ 10006d90 ==== 
 * signature: void * __cdecl __heap_alloc(size_t _Size)
 * body: 10006d90-10006de2
 * note: Library Function - Single Match  __heap_alloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __heap_alloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl __heap_alloc(size_t _Size)

{
  undefined *puVar1;
  LPVOID pvVar2;
  uint dwBytes;
  
  dwBytes = _Size + 0xf & 0xfffffff0;
  if (dwBytes <= DAT_1000f29c) {
    __lock(9);
    puVar1 = ___sbh_alloc_block(_Size + 0xf >> 4);
    FUN_100044a0(9);
    if (puVar1 != (undefined *)0x0) {
      return puVar1;
    }
  }
  pvVar2 = HeapAlloc(DAT_10011664,0,dwBytes);
  return pvVar2;
}



/* ==== FUN_10006df0 @ 10006df0 ==== 
 * signature: undefined __stdcall FUN_10006df0(void)
 * body: 10006df0-10006eb6
 */

void FUN_10006df0(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_10011550 == 0) {
    DAT_10011550 = 0x200;
  }
  else if ((int)DAT_10011550 < 0x14) {
    DAT_10011550 = 0x14;
  }
  DAT_10010544 = _calloc(DAT_10011550,4);
  if (DAT_10010544 == (void *)0x0) {
    DAT_10011550 = 0x14;
    DAT_10010544 = _calloc(0x14,4);
    if (DAT_10010544 == (void *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_1000e770;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_10010544 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_1000e780;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_10011560 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_1000e7e0);
  return;
}



/* ==== FUN_10006ec0 @ 10006ec0 ==== 
 * signature: undefined __stdcall FUN_10006ec0(void)
 * body: 10006ec0-10006ed3
 */

void FUN_10006ec0(void)

{
  FUN_10009210();
  if (DAT_1000e22c != '\0') {
    __fcloseall();
    return;
  }
  return;
}



/* ==== FUN_10006ed4 @ 10006ed4 ==== 
 * signature: undefined FUN_10006ed4(void)
 * body: 10006ed4-10006ed4
 */

void FUN_10006ed4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006ed5 @ 10006ed5 ==== 
 * signature: undefined FUN_10006ed5(void)
 * body: 10006ed5-10006ed5
 */

void FUN_10006ed5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006ed6 @ 10006ed6 ==== 
 * signature: undefined FUN_10006ed6(void)
 * body: 10006ed6-10006ed6
 */

void FUN_10006ed6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006ed7 @ 10006ed7 ==== 
 * signature: undefined FUN_10006ed7(void)
 * body: 10006ed7-10006ed7
 */

void FUN_10006ed7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006ed8 @ 10006ed8 ==== 
 * signature: undefined FUN_10006ed8(void)
 * body: 10006ed8-10006ed8
 */

void FUN_10006ed8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006ed9 @ 10006ed9 ==== 
 * signature: undefined FUN_10006ed9(void)
 * body: 10006ed9-10006ed9
 */

void FUN_10006ed9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006eda @ 10006eda ==== 
 * signature: undefined FUN_10006eda(void)
 * body: 10006eda-10006eda
 */

void FUN_10006eda(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006edb @ 10006edb ==== 
 * signature: undefined FUN_10006edb(void)
 * body: 10006edb-10006edb
 */

void FUN_10006edb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006edc @ 10006edc ==== 
 * signature: undefined FUN_10006edc(void)
 * body: 10006edc-10006edc
 */

void FUN_10006edc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006edd @ 10006edd ==== 
 * signature: undefined FUN_10006edd(void)
 * body: 10006edd-10006edd
 */

void FUN_10006edd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006ede @ 10006ede ==== 
 * signature: undefined FUN_10006ede(void)
 * body: 10006ede-10006ede
 */

void FUN_10006ede(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006edf @ 10006edf ==== 
 * signature: undefined FUN_10006edf(void)
 * body: 10006edf-10006edf
 */

void FUN_10006edf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== thunk_FUN_10006ef0 @ 10006ee0 ==== 
 * signature: undefined thunk_FUN_10006ef0(void)
 * body: 10006ee0-10006ee4
 * thunk to: FUN_10006ef0
 */

void thunk_FUN_10006ef0(void)

{
  FUN_10009380(FUN_10006f70);
  DAT_1001047c = SetUnhandledExceptionFilter(FUN_10006f10);
  return;
}



/* ==== FUN_10006ee5 @ 10006ee5 ==== 
 * signature: undefined FUN_10006ee5(void)
 * body: 10006ee5-10006ee5
 */

void FUN_10006ee5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006ee6 @ 10006ee6 ==== 
 * signature: undefined FUN_10006ee6(void)
 * body: 10006ee6-10006ee6
 */

void FUN_10006ee6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006ee7 @ 10006ee7 ==== 
 * signature: undefined FUN_10006ee7(void)
 * body: 10006ee7-10006ee7
 */

void FUN_10006ee7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006ee8 @ 10006ee8 ==== 
 * signature: undefined FUN_10006ee8(void)
 * body: 10006ee8-10006ee8
 */

void FUN_10006ee8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006ee9 @ 10006ee9 ==== 
 * signature: undefined FUN_10006ee9(void)
 * body: 10006ee9-10006ee9
 */

void FUN_10006ee9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006eea @ 10006eea ==== 
 * signature: undefined FUN_10006eea(void)
 * body: 10006eea-10006eea
 */

void FUN_10006eea(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006eeb @ 10006eeb ==== 
 * signature: undefined FUN_10006eeb(void)
 * body: 10006eeb-10006eeb
 */

void FUN_10006eeb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006eec @ 10006eec ==== 
 * signature: undefined FUN_10006eec(void)
 * body: 10006eec-10006eec
 */

void FUN_10006eec(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006eed @ 10006eed ==== 
 * signature: undefined FUN_10006eed(void)
 * body: 10006eed-10006eed
 */

void FUN_10006eed(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006eee @ 10006eee ==== 
 * signature: undefined FUN_10006eee(void)
 * body: 10006eee-10006eee
 */

void FUN_10006eee(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006eef @ 10006eef ==== 
 * signature: undefined FUN_10006eef(void)
 * body: 10006eef-10006eef
 */

void FUN_10006eef(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006ef0 @ 10006ef0 ==== 
 * signature: undefined FUN_10006ef0(void)
 * body: 10006ef0-10006f0d
 */

void FUN_10006ef0(void)

{
  FUN_10009380(FUN_10006f70);
  DAT_1001047c = SetUnhandledExceptionFilter(FUN_10006f10);
  return;
}



/* ==== FUN_10006f0e @ 10006f0e ==== 
 * signature: undefined FUN_10006f0e(void)
 * body: 10006f0e-10006f0e
 */

void FUN_10006f0e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006f0f @ 10006f0f ==== 
 * signature: undefined FUN_10006f0f(void)
 * body: 10006f0f-10006f0f
 */

void FUN_10006f0f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006f10 @ 10006f10 ==== 
 * signature: int __stdcall FUN_10006f10(int * param_1)
 * body: 10006f10-10006f67
 */

int FUN_10006f10(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    terminate();
    return 1;
  }
  if (DAT_1001047c != (_func_int *)0x0) {
    iVar2 = _ValidateExecute(DAT_1001047c);
    if (iVar2 != 0) {
      iVar2 = (*DAT_1001047c)(param_1);
      return iVar2;
    }
  }
  return 0;
}



/* ==== FUN_10006f68 @ 10006f68 ==== 
 * signature: undefined FUN_10006f68(void)
 * body: 10006f68-10006f68
 */

void FUN_10006f68(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006f69 @ 10006f69 ==== 
 * signature: undefined FUN_10006f69(void)
 * body: 10006f69-10006f69
 */

void FUN_10006f69(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006f6a @ 10006f6a ==== 
 * signature: undefined FUN_10006f6a(void)
 * body: 10006f6a-10006f6a
 */

void FUN_10006f6a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006f6b @ 10006f6b ==== 
 * signature: undefined FUN_10006f6b(void)
 * body: 10006f6b-10006f6b
 */

void FUN_10006f6b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006f6c @ 10006f6c ==== 
 * signature: undefined FUN_10006f6c(void)
 * body: 10006f6c-10006f6c
 */

void FUN_10006f6c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006f6d @ 10006f6d ==== 
 * signature: undefined FUN_10006f6d(void)
 * body: 10006f6d-10006f6d
 */

void FUN_10006f6d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006f6e @ 10006f6e ==== 
 * signature: undefined FUN_10006f6e(void)
 * body: 10006f6e-10006f6e
 */

void FUN_10006f6e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006f6f @ 10006f6f ==== 
 * signature: undefined FUN_10006f6f(void)
 * body: 10006f6f-10006f6f
 */

void FUN_10006f6f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006f70 @ 10006f70 ==== 
 * signature: undefined FUN_10006f70(void)
 * body: 10006f70-10006f7c
 */

void FUN_10006f70(void)

{
  SetUnhandledExceptionFilter(DAT_1001047c);
  return;
}



/* ==== FUN_10006f7d @ 10006f7d ==== 
 * signature: undefined FUN_10006f7d(void)
 * body: 10006f7d-10006f7d
 */

void FUN_10006f7d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006f7e @ 10006f7e ==== 
 * signature: undefined FUN_10006f7e(void)
 * body: 10006f7e-10006f7e
 */

void FUN_10006f7e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006f7f @ 10006f7f ==== 
 * signature: undefined FUN_10006f7f(void)
 * body: 10006f7f-10006f7f
 */

void FUN_10006f7f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== terminate @ 10006f80 ==== 
 * signature: void __cdecl terminate(void)
 * body: 10006f80-10006fc8
 * note: Library Function - Single Match  void __cdecl terminate(void)  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10006fe5-10006ff4
 */

/* Library Function - Single Match
    void __cdecl terminate(void)
   
   Library: Visual Studio 1998 Release */

void __cdecl terminate(void)

{
  _ptiddata p_Var1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_1000c768;
  pcStack_10 = FUN_100070e4;
  *unaff_FS_OFFSET = &uStack_14;
  local_8 = 0;
  p_Var1 = __getptd();
  if (p_Var1->_tpxcptinfoptrs != (void *)0x0) {
    local_8 = 1;
    p_Var1 = __getptd();
    (*p_Var1->_tpxcptinfoptrs)();
    FUN_10006fd2();
    return;
  }
  local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== FUN_10006fc9 @ 10006fc9 ==== 
 * signature: undefined4 __stdcall FUN_10006fc9(void)
 * body: 10006fc9-10006fce
 */

undefined4 FUN_10006fc9(void)

{
  return 1;
}



/* ==== FUN_10006fcf @ 10006fcf ==== 
 * signature: undefined __stdcall FUN_10006fcf(void)
 * body: 10006fcf-10006fd1
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10006fcf(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x10006fe5;
  _abort();
}



/* ==== FUN_10006fd2 @ 10006fd2 ==== 
 * signature: undefined __stdcall FUN_10006fd2(void)
 * body: 10006fd2-10006fe4
 */

void FUN_10006fd2(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== _abort @ 10006ff5 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 10006ff5-10006ff9
 * thunk to: _abort
 */

void __cdecl _abort(void)

{
  __NMSG_WRITE(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



/* ==== FUN_10006ffa @ 10006ffa ==== 
 * signature: undefined __stdcall FUN_10006ffa(void)
 * body: 10006ffa-10006ffa
 */

void FUN_10006ffa(void)

{
  return;
}



/* ==== FUN_10006ffb @ 10006ffb ==== 
 * signature: undefined FUN_10006ffb(void)
 * body: 10006ffb-10006ffb
 */

void FUN_10006ffb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006ffc @ 10006ffc ==== 
 * signature: undefined FUN_10006ffc(void)
 * body: 10006ffc-10006ffc
 */

void FUN_10006ffc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006ffd @ 10006ffd ==== 
 * signature: undefined FUN_10006ffd(void)
 * body: 10006ffd-10006ffd
 */

void FUN_10006ffd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006ffe @ 10006ffe ==== 
 * signature: undefined FUN_10006ffe(void)
 * body: 10006ffe-10006ffe
 */

void FUN_10006ffe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006fff @ 10006fff ==== 
 * signature: undefined FUN_10006fff(void)
 * body: 10006fff-10006fff
 */

void FUN_10006fff(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _inconsistency @ 10007000 ==== 
 * signature: void __cdecl _inconsistency(void)
 * body: 10007000-10007040
 * note: Library Function - Single Match  void __cdecl _inconsistency(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl _inconsistency(void)
   
   Library: Visual Studio 1998 Release */

void __cdecl _inconsistency(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_1000c780;
  pcStack_10 = FUN_100070e4;
  *unaff_FS_OFFSET = &local_14;
  if (PTR_terminate_1000e9f4 != (undefined *)0x0) {
    local_8 = 1;
    (*(code *)PTR_terminate_1000e9f4)();
  }
  local_8 = 0xffffffff;
  terminate();
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_10007041 @ 10007041 ==== 
 * signature: undefined4 __stdcall FUN_10007041(void)
 * body: 10007041-10007046
 */

undefined4 FUN_10007041(void)

{
  return 1;
}



/* ==== FUN_10007047 @ 10007047 ==== 
 * signature: undefined __stdcall FUN_10007047(void)
 * body: 10007047-1000706c
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10007047(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x1000705d;
  terminate();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== terminate @ 1000706d ==== 
 * signature: void __cdecl terminate(void)
 * body: 1000706d-10007071
 * thunk to: terminate
 */

void __cdecl terminate(void)

{
  _ptiddata p_Var1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_1000c768;
  pcStack_10 = FUN_100070e4;
  *unaff_FS_OFFSET = &uStack_14;
  uStack_8 = 0;
  p_Var1 = __getptd();
  if (p_Var1->_tpxcptinfoptrs != (void *)0x0) {
    uStack_8 = 1;
    p_Var1 = __getptd();
    (*p_Var1->_tpxcptinfoptrs)();
    FUN_10006fd2();
    return;
  }
  uStack_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== FUN_10007072 @ 10007072 ==== 
 * signature: undefined __stdcall FUN_10007072(void)
 * body: 10007072-10007072
 */

void FUN_10007072(void)

{
  return;
}



/* ==== FUN_10007073 @ 10007073 ==== 
 * signature: undefined FUN_10007073(void)
 * body: 10007073-10007073
 */

void FUN_10007073(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007074 @ 10007074 ==== 
 * signature: undefined FUN_10007074(void)
 * body: 10007074-10007074
 */

void FUN_10007074(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007075 @ 10007075 ==== 
 * signature: undefined FUN_10007075(void)
 * body: 10007075-10007075
 */

void FUN_10007075(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007076 @ 10007076 ==== 
 * signature: undefined FUN_10007076(void)
 * body: 10007076-10007076
 */

void FUN_10007076(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007077 @ 10007077 ==== 
 * signature: undefined FUN_10007077(void)
 * body: 10007077-10007077
 */

void FUN_10007077(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007078 @ 10007078 ==== 
 * signature: undefined FUN_10007078(void)
 * body: 10007078-10007078
 */

void FUN_10007078(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007079 @ 10007079 ==== 
 * signature: undefined FUN_10007079(void)
 * body: 10007079-10007079
 */

void FUN_10007079(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000707a @ 1000707a ==== 
 * signature: undefined FUN_1000707a(void)
 * body: 1000707a-1000707a
 */

void FUN_1000707a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000707b @ 1000707b ==== 
 * signature: undefined FUN_1000707b(void)
 * body: 1000707b-1000707b
 */

void FUN_1000707b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000707c @ 1000707c ==== 
 * signature: undefined FUN_1000707c(void)
 * body: 1000707c-1000707c
 */

void FUN_1000707c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000707d @ 1000707d ==== 
 * signature: undefined FUN_1000707d(void)
 * body: 1000707d-1000707d
 */

void FUN_1000707d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000707e @ 1000707e ==== 
 * signature: undefined FUN_1000707e(void)
 * body: 1000707e-1000707e
 */

void FUN_1000707e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000707f @ 1000707f ==== 
 * signature: undefined FUN_1000707f(void)
 * body: 1000707f-1000707f
 */

void FUN_1000707f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _ValidateRead @ 10007080 ==== 
 * signature: int __cdecl _ValidateRead(void * param_1, uint param_2)
 * body: 10007080-1000709f
 * note: Library Function - Single Match  int __cdecl _ValidateRead(void const *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __cdecl _ValidateRead(void const *,unsigned int)
   
   Library: Visual Studio 1998 Release */

int __cdecl _ValidateRead(void *param_1,uint param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return (uint)(BVar1 == 0);
}



/* ==== _ValidateWrite @ 100070a0 ==== 
 * signature: int __cdecl _ValidateWrite(void * param_1, uint param_2)
 * body: 100070a0-100070bf
 * note: Library Function - Multiple Matches With Different Base Names  int __cdecl _ValidateRead(void const *,unsigned int)  int __cdecl _ValidateWrite(void *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    int __cdecl _ValidateRead(void const *,unsigned int)
    int __cdecl _ValidateWrite(void *,unsigned int)
   
   Library: Visual Studio 1998 Release */

int __cdecl _ValidateWrite(void *param_1,uint param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,param_2);
  return (uint)(BVar1 == 0);
}



/* ==== _ValidateExecute @ 100070c0 ==== 
 * signature: int __cdecl _ValidateExecute(_func_int * param_1)
 * body: 100070c0-100070da
 * note: Library Function - Single Match  int __cdecl _ValidateExecute(int (__stdcall*)(void))  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __cdecl _ValidateExecute(int (__stdcall*)(void))
   
   Library: Visual Studio 1998 Release */

int __cdecl _ValidateExecute(_func_int *param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr((FARPROC)param_1);
  return (uint)(BVar1 == 0);
}



/* ==== FUN_100070e4 @ 100070e4 ==== 
 * signature: undefined4 __cdecl FUN_100070e4(int param_1, PVOID param_2, undefined4 param_3)
 * body: 100070e4-100071a0
 */

undefined4 __cdecl FUN_100070e4(int param_1,PVOID param_2,undefined4 param_3)

{
  int iVar1;
  int extraout_ECX;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int local_c;
  undefined4 local_8;
  
  puVar4 = &stack0xfffffffc;
  puVar2 = &stack0xfffffffc;
  if ((*(uint *)(param_1 + 4) & 6) == 0) {
    local_c = param_1;
    local_8 = param_3;
    *(int **)((int)param_2 + -4) = &local_c;
    iVar1 = *(int *)((int)param_2 + 8);
    for (iVar3 = *(int *)((int)param_2 + 0xc); iVar3 != -1; iVar3 = *(int *)(iVar1 + iVar3 * 0xc)) {
      if (*(int *)(iVar1 + 4 + iVar3 * 0xc) != 0) {
        iVar1 = (**(code **)(iVar1 + 4 + iVar3 * 0xc))(puVar2,iVar3,puVar4);
        param_2 = *(PVOID *)(puVar2 + 0xc);
        if (iVar1 != 0) {
          if (iVar1 < 0) {
            return 0;
          }
          iVar1 = *(int *)((int)param_2 + 8);
          __global_unwind2(param_2);
          puVar2 = (undefined1 *)((int)param_2 + 0x10);
          __local_unwind2((int)param_2,iVar3);
          FUN_10003b42();
          *(undefined4 *)((int)param_2 + 0xc) = *(undefined4 *)(iVar1 + extraout_ECX * 4);
          (**(code **)(iVar1 + 8 + extraout_ECX * 4))();
        }
      }
      iVar1 = *(int *)((int)param_2 + 8);
    }
  }
  else {
    __local_unwind2((int)param_2,-1);
  }
  return 1;
}



/* ==== FUN_100071a1 @ 100071a1 ==== 
 * signature: undefined __stdcall FUN_100071a1(int param_1)
 * body: 100071a1-100071bb
 */

void FUN_100071a1(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== _calloc @ 100071c0 ==== 
 * signature: void * __cdecl _calloc(size_t _Count, size_t _Size)
 * body: 100071c0-1000726a
 * note: Library Function - Single Match  _calloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _calloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl _calloc(size_t _Count,size_t _Size)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint dwBytes;
  undefined4 *puVar4;
  
  dwBytes = _Size * _Count;
  if (dwBytes < 0xffffffe1) {
    if (dwBytes == 0) {
      dwBytes = 0x10;
    }
    else {
      dwBytes = dwBytes + 0xf & 0xfffffff0;
    }
  }
  do {
    puVar3 = (undefined4 *)0x0;
    if (dwBytes < 0xffffffe1) {
      if (DAT_1000f29c < dwBytes) {
LAB_10007232:
        if (puVar3 != (undefined4 *)0x0) {
          return puVar3;
        }
      }
      else {
        __lock(9);
        puVar3 = (undefined4 *)___sbh_alloc_block(dwBytes >> 4);
        FUN_100044a0(9);
        if (puVar3 != (undefined4 *)0x0) {
          puVar4 = puVar3;
          for (uVar2 = dwBytes >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
            *puVar4 = 0;
            puVar4 = puVar4 + 1;
          }
          for (uVar2 = dwBytes & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
            *(undefined1 *)puVar4 = 0;
            puVar4 = (undefined4 *)((int)puVar4 + 1);
          }
          goto LAB_10007232;
        }
      }
      puVar3 = HeapAlloc(DAT_10011664,8,dwBytes);
    }
    if ((puVar3 != (undefined4 *)0x0) || (DAT_1000f464 == 0)) {
      return puVar3;
    }
    iVar1 = __callnewh(dwBytes);
    if (iVar1 == 0) {
      return (void *)0x0;
    }
  } while( true );
}



/* ==== ___sbh_new_region @ 10007270 ==== 
 * signature: undefined * * __stdcall ___sbh_new_region(void)
 * body: 10007270-100073df
 * note: Library Function - Single Match  ___sbh_new_region  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_new_region
   
   Library: Visual Studio 1998 Release */

undefined ** ___sbh_new_region(void)

{
  undefined4 *lpAddress;
  LPVOID pvVar1;
  int iVar2;
  int iVar3;
  undefined **lpMem;
  undefined4 *puVar4;
  
  if (DAT_1000f290 == 0) {
    lpMem = &PTR_LOOP_1000ea80;
  }
  else {
    lpMem = HeapAlloc(DAT_10011664,0,0x814);
    if (lpMem == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  }
  lpAddress = VirtualAlloc((LPVOID)0x0,0x400000,0x2000,4);
  if (lpAddress != (undefined4 *)0x0) {
    pvVar1 = VirtualAlloc(lpAddress,0x10000,0x1000,4);
    if (pvVar1 != (LPVOID)0x0) {
      if (lpMem == &PTR_LOOP_1000ea80) {
        if (PTR_LOOP_1000ea80 == (undefined *)0x0) {
          PTR_LOOP_1000ea80 = (undefined *)&PTR_LOOP_1000ea80;
        }
        if (PTR_LOOP_1000ea84 == (undefined *)0x0) {
          PTR_LOOP_1000ea84 = (undefined *)&PTR_LOOP_1000ea80;
        }
      }
      else {
        *lpMem = (undefined *)&PTR_LOOP_1000ea80;
        lpMem[1] = PTR_LOOP_1000ea84;
        PTR_LOOP_1000ea84 = (undefined *)lpMem;
        *(undefined ***)lpMem[1] = lpMem;
      }
      lpMem[0x204] = (undefined *)lpAddress;
      lpMem[2] = (undefined *)0x0;
      lpMem[3] = (undefined *)0x10;
      iVar2 = 0;
      do {
        if (iVar2 < 0x10) {
          *(undefined1 *)((int)lpMem + iVar2 + 0x10) = 0xf0;
        }
        else {
          *(undefined1 *)((int)lpMem + iVar2 + 0x10) = 0xff;
        }
        iVar3 = iVar2 + 1;
        *(undefined1 *)((int)lpMem + iVar2 + 0x410) = 0xf1;
        iVar2 = iVar3;
      } while (iVar3 < 0x400);
      puVar4 = lpAddress;
      for (iVar2 = 0x4000; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      if (lpAddress < lpMem[0x204] + 0x10000) {
        do {
          *lpAddress = lpAddress + 2;
          lpAddress[1] = 0xf0;
          *(undefined1 *)(lpAddress + 0x3e) = 0xff;
          lpAddress = lpAddress + 0x400;
        } while (lpAddress < lpMem[0x204] + 0x10000);
      }
      return lpMem;
    }
    VirtualFree(lpAddress,0,0x8000);
  }
  if (lpMem != &PTR_LOOP_1000ea80) {
    HeapFree(DAT_10011664,0,lpMem);
  }
  return (undefined **)0x0;
}



/* ==== ___sbh_release_region @ 100073e0 ==== 
 * signature: undefined __cdecl ___sbh_release_region(undefined * * param_1)
 * body: 100073e0-1000743d
 * note: Library Function - Single Match  ___sbh_release_region  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_release_region
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_release_region(undefined **param_1)

{
  VirtualFree(param_1[0x204],0,0x8000);
  if ((undefined **)PTR_LOOP_1000f294 == param_1) {
    PTR_LOOP_1000f294 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_1000ea80) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_10011664,0,param_1);
    return;
  }
  DAT_1000f290 = 0;
  return;
}



/* ==== ___sbh_decommit_pages @ 10007440 ==== 
 * signature: undefined __cdecl ___sbh_decommit_pages(int param_1)
 * body: 10007440-10007516
 * note: Library Function - Single Match  ___sbh_decommit_pages  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_decommit_pages
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_decommit_pages(int param_1)

{
  BOOL BVar1;
  char *pcVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  int iVar6;
  int local_4;
  
  ppuVar4 = (undefined **)PTR_LOOP_1000ea84;
  do {
    ppuVar5 = ppuVar4;
    if (ppuVar4[0x204] != (undefined *)0x0) {
      puVar3 = (undefined *)0x3ff;
      pcVar2 = (char *)((int)ppuVar4 + 0x40f);
      local_4 = 0;
      iVar6 = 0x3ff000;
      do {
        if (*pcVar2 == -0x10) {
          BVar1 = VirtualFree(ppuVar4[0x204] + iVar6,0x1000,0x4000);
          if (BVar1 != 0) {
            *pcVar2 = -1;
            DAT_1000f298 = DAT_1000f298 + -1;
            if ((ppuVar4[3] == (undefined *)0xffffffff) || ((int)puVar3 < (int)ppuVar4[3])) {
              ppuVar4[3] = puVar3;
            }
            local_4 = local_4 + 1;
            param_1 = param_1 + -1;
            if (param_1 == 0) break;
          }
        }
        iVar6 = iVar6 + -0x1000;
        puVar3 = puVar3 + -1;
        pcVar2 = pcVar2 + -1;
      } while (-1 < iVar6);
      ppuVar5 = (undefined **)ppuVar4[1];
      if ((local_4 != 0) && (*(char *)(ppuVar4 + 4) == -1)) {
        iVar6 = 1;
        pcVar2 = (char *)((int)ppuVar4 + 0x11);
        do {
          if (*pcVar2 != -1) break;
          iVar6 = iVar6 + 1;
          pcVar2 = pcVar2 + 1;
        } while (iVar6 < 0x400);
        if (iVar6 == 0x400) {
          ___sbh_release_region(ppuVar4);
        }
      }
    }
    if ((ppuVar5 == (undefined **)PTR_LOOP_1000ea84) || (ppuVar4 = ppuVar5, param_1 < 1)) {
      return;
    }
  } while( true );
}



/* ==== ___sbh_find_block @ 10007520 ==== 
 * signature: int __cdecl ___sbh_find_block(undefined * param_1, undefined4 * param_2, uint * param_3)
 * body: 10007520-10007570
 * note: Library Function - Single Match  ___sbh_find_block  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_find_block
   
   Library: Visual Studio 1998 Release */

int __cdecl ___sbh_find_block(undefined *param_1,undefined4 *param_2,uint *param_3)

{
  undefined *puVar1;
  undefined **ppuVar2;
  uint uVar3;
  
  ppuVar2 = &PTR_LOOP_1000ea80;
  while (((puVar1 = ppuVar2[0x204], puVar1 == (undefined *)0x0 || (param_1 <= puVar1)) ||
         (puVar1 + 0x400000 <= param_1))) {
    ppuVar2 = (undefined **)*ppuVar2;
    if (ppuVar2 == &PTR_LOOP_1000ea80) {
      return 0;
    }
  }
  *param_2 = ppuVar2;
  uVar3 = (uint)param_1 & 0xfffff000;
  *param_3 = uVar3;
  return ((int)(param_1 + (-0x100 - uVar3)) >> 4) + 8 + uVar3;
}



/* ==== ___sbh_free_block @ 10007580 ==== 
 * signature: undefined __cdecl ___sbh_free_block(int param_1, int param_2, char * param_3)
 * body: 10007580-100075c5
 * note: Library Function - Single Match  ___sbh_free_block  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_free_block
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_free_block(int param_1,int param_2,char *param_3)

{
  int iVar1;
  
  iVar1 = param_1 + (param_2 - *(int *)(param_1 + 0x810) >> 0xc);
  *(char *)(iVar1 + 0x10) = *(char *)(iVar1 + 0x10) + *param_3;
  *param_3 = '\0';
  *(undefined1 *)(iVar1 + 0x410) = 0xf1;
  if ((*(char *)(iVar1 + 0x10) == -0x10) && (DAT_1000f298 = DAT_1000f298 + 1, DAT_1000f298 == 0x20))
  {
    ___sbh_decommit_pages(0x10);
  }
  return;
}



/* ==== ___sbh_alloc_block @ 100075d0 ==== 
 * signature: undefined * __cdecl ___sbh_alloc_block(uint param_1)
 * body: 100075d0-10007849
 * note: Library Function - Single Match  ___sbh_alloc_block  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_alloc_block
   
   Library: Visual Studio 1998 Release */

undefined * __cdecl ___sbh_alloc_block(uint param_1)

{
  undefined *puVar1;
  char *pcVar2;
  byte bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  char cVar8;
  int iVar9;
  int *piVar10;
  undefined **ppuVar11;
  int iVar12;
  undefined *puVar13;
  
  piVar10 = (int *)PTR_LOOP_1000f294;
  do {
    cVar8 = (char)param_1;
    if (piVar10[0x204] != 0) {
      iVar12 = piVar10[2];
      if (iVar12 < 0x400) {
        iVar9 = iVar12 << 0xc;
        do {
          bVar3 = *(byte *)(iVar12 + 0x10 + (int)piVar10);
          if (((param_1 <= bVar3) && (bVar3 != 0xff)) &&
             (param_1 < *(byte *)(iVar12 + 0x410 + (int)piVar10))) {
            puVar6 = (undefined *)
                     ___sbh_alloc_block_from_page
                               ((int *)(piVar10[0x204] + iVar9),(uint)bVar3,param_1);
            if (puVar6 != (undefined *)0x0) {
              pcVar2 = (char *)(iVar12 + 0x10 + (int)piVar10);
              PTR_LOOP_1000f294 = (undefined *)piVar10;
              *pcVar2 = *pcVar2 - cVar8;
              piVar10[2] = iVar12;
              return puVar6;
            }
            *(char *)(iVar12 + 0x410 + (int)piVar10) = cVar8;
          }
          iVar9 = iVar9 + 0x1000;
          iVar12 = iVar12 + 1;
        } while (iVar9 < 0x400000);
      }
      iVar12 = 0;
      iVar9 = 0;
      if (0 < piVar10[2]) {
        do {
          bVar3 = *(byte *)(iVar9 + 0x10 + (int)piVar10);
          if (((param_1 <= bVar3) && (bVar3 != 0xff)) &&
             (param_1 < *(byte *)(iVar9 + 0x410 + (int)piVar10))) {
            puVar6 = (undefined *)
                     ___sbh_alloc_block_from_page
                               ((int *)(piVar10[0x204] + iVar12),(uint)bVar3,param_1);
            if (puVar6 != (undefined *)0x0) {
              pcVar2 = (char *)(iVar9 + 0x10 + (int)piVar10);
              PTR_LOOP_1000f294 = (undefined *)piVar10;
              *pcVar2 = *pcVar2 - cVar8;
              piVar10[2] = iVar9;
              return puVar6;
            }
            *(char *)(iVar9 + 0x410 + (int)piVar10) = cVar8;
          }
          iVar12 = iVar12 + 0x1000;
          iVar9 = iVar9 + 1;
        } while (iVar9 < piVar10[2]);
      }
    }
    piVar10 = (int *)*piVar10;
  } while (piVar10 != (int *)PTR_LOOP_1000f294);
  ppuVar11 = &PTR_LOOP_1000ea80;
  while ((ppuVar11[0x204] == (undefined *)0x0 || (ppuVar11[3] == (undefined *)0xffffffff))) {
    ppuVar11 = (undefined **)*ppuVar11;
    if (ppuVar11 == &PTR_LOOP_1000ea80) {
      ppuVar11 = ___sbh_new_region();
      if (ppuVar11 == (undefined **)0x0) {
        return (undefined *)0x0;
      }
      puVar7 = (undefined4 *)ppuVar11[0x204];
      *(char *)(puVar7 + 2) = cVar8;
      PTR_LOOP_1000f294 = (undefined *)ppuVar11;
      *puVar7 = (undefined *)((int)puVar7 + param_1 + 8);
      puVar7[1] = 0xf0 - param_1;
      *(char *)(ppuVar11 + 4) = *(char *)(ppuVar11 + 4) - cVar8;
      return ppuVar11[0x204] + 0x100;
    }
  }
  puVar4 = ppuVar11[3];
  puVar6 = puVar4 + 0x10;
  puVar5 = puVar4;
  if (0x3ff < (int)puVar6) {
    puVar6 = (undefined *)0x400;
  }
  do {
    puVar13 = puVar5 + 1;
    if ((int)puVar6 <= (int)puVar13) break;
    puVar1 = puVar5 + 0x11;
    puVar5 = puVar13;
  } while (puVar1[(int)ppuVar11] == -1);
  puVar6 = VirtualAlloc(ppuVar11[0x204] + (int)puVar4 * 0x1000,((int)puVar13 - (int)puVar4) * 0x1000
                        ,0x1000,4);
  if (puVar6 != ppuVar11[0x204] + (int)puVar4 * 0x1000) {
    return (undefined *)0x0;
  }
  puVar6 = ppuVar11[3];
  piVar10 = (int *)(ppuVar11[0x204] + (int)puVar6 * 0x1000);
  for (; (int)puVar6 < (int)puVar13; puVar6 = puVar6 + 1) {
    *piVar10 = (int)(piVar10 + 2);
    piVar10[1] = 0xf0;
    *(undefined1 *)(piVar10 + 0x3e) = 0xff;
    *(undefined1 *)((int)ppuVar11 + (int)(puVar6 + 0x10)) = 0xf0;
    *(undefined1 *)((int)ppuVar11 + (int)(puVar6 + 0x410)) = 0xf1;
    piVar10 = piVar10 + 0x400;
  }
  for (; ((int)puVar13 < 0x400 && ((puVar13 + 0x10)[(int)ppuVar11] != -1)); puVar13 = puVar13 + 1) {
  }
  puVar6 = ppuVar11[3];
  PTR_LOOP_1000f294 = (undefined *)ppuVar11;
  ppuVar11[3] = (undefined *)0xffffffff;
  if ((int)puVar13 < 0x400) {
    ppuVar11[3] = puVar13;
  }
  puVar7 = (undefined4 *)(ppuVar11[0x204] + (int)puVar6 * 0x1000);
  *(char *)(puVar7 + 2) = cVar8;
  ppuVar11[2] = puVar6;
  (puVar6 + 0x10)[(int)ppuVar11] = (puVar6 + 0x10)[(int)ppuVar11] - cVar8;
  *puVar7 = (undefined *)((int)puVar7 + param_1 + 8);
  puVar7[1] = puVar7[1] - param_1;
  return ppuVar11[0x204] + (int)puVar6 * 0x1000 + 0x100;
}



/* ==== ___sbh_alloc_block_from_page @ 10007850 ==== 
 * signature: int __cdecl ___sbh_alloc_block_from_page(int * param_1, uint param_2, uint param_3)
 * body: 10007850-100079cb
 * note: Library Function - Single Match  ___sbh_alloc_block_from_page  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_alloc_block_from_page
   
   Library: Visual Studio 1998 Release */

int __cdecl ___sbh_alloc_block_from_page(int *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  
  pbVar2 = (byte *)*param_1;
  bVar4 = (byte)param_3;
  if (param_3 <= (uint)param_1[1]) {
    *pbVar2 = bVar4;
    if (pbVar2 + param_3 < param_1 + 0x3e) {
      *param_1 = *param_1 + param_3;
      param_1[1] = param_1[1] - param_3;
    }
    else {
      param_1[1] = 0;
      *param_1 = (int)(param_1 + 2);
    }
    return (int)pbVar2 * 0x10 + (int)param_1 * -0xf + 0x80;
  }
  pbVar6 = pbVar2;
  if (pbVar2[param_1[1]] != 0) {
    pbVar6 = pbVar2 + param_1[1];
  }
  if (pbVar6 + param_3 < param_1 + 0x3e) {
    do {
      if (*pbVar6 == 0) {
        pbVar3 = pbVar6 + 1;
        uVar5 = 1;
        bVar1 = *pbVar3;
        while (bVar1 == 0) {
          pbVar3 = pbVar3 + 1;
          uVar5 = uVar5 + 1;
          bVar1 = *pbVar3;
        }
        if (param_3 <= uVar5) {
          if (pbVar6 + param_3 < param_1 + 0x3e) {
            *param_1 = (int)(pbVar6 + param_3);
            param_1[1] = uVar5 - param_3;
          }
          else {
            param_1[1] = 0;
            *param_1 = (int)(param_1 + 2);
          }
          *pbVar6 = bVar4;
          return (int)pbVar6 * 0x10 + (int)param_1 * -0xf + 0x80;
        }
        if (pbVar2 == pbVar6) {
          param_1[1] = uVar5;
        }
        else {
          param_2 = param_2 - uVar5;
          if (param_2 < param_3) {
            return 0;
          }
        }
      }
      else {
        pbVar3 = pbVar6 + *pbVar6;
      }
      pbVar6 = pbVar3;
    } while (pbVar3 + param_3 < param_1 + 0x3e);
  }
  pbVar6 = (byte *)(param_1 + 2);
  while( true ) {
    while( true ) {
      if ((pbVar2 <= pbVar6) || ((byte *)((int)param_1 + 0xf7U) < pbVar6 + param_3)) {
        return 0;
      }
      if (*pbVar6 == 0) break;
      pbVar6 = pbVar6 + *pbVar6;
    }
    pbVar3 = pbVar6 + 1;
    uVar5 = 1;
    bVar1 = *pbVar3;
    while (bVar1 == 0) {
      pbVar3 = pbVar3 + 1;
      uVar5 = uVar5 + 1;
      bVar1 = *pbVar3;
    }
    if (param_3 <= uVar5) break;
    param_2 = param_2 - uVar5;
    pbVar6 = pbVar3;
    if (param_2 < param_3) {
      return 0;
    }
  }
  if (pbVar6 + param_3 < param_1 + 0x3e) {
    *param_1 = (int)(pbVar6 + param_3);
    param_1[1] = uVar5 - param_3;
  }
  else {
    param_1[1] = 0;
    *param_1 = (int)(param_1 + 2);
  }
  *pbVar6 = bVar4;
  return (int)pbVar6 * 0x10 + (int)param_1 * -0xf + 0x80;
}



/* ==== ___sbh_resize_block @ 100079d0 ==== 
 * signature: undefined4 __cdecl ___sbh_resize_block(int param_1, int * param_2, byte * param_3, uint param_4)
 * body: 100079d0-10007a97
 * note: Library Function - Single Match  ___sbh_resize_block  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_resize_block
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl ___sbh_resize_block(int param_1,int *param_2,byte *param_3,uint param_4)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  
  uVar4 = 0;
  bVar2 = *param_3;
  uVar7 = (uint)bVar2;
  bVar6 = (byte)param_4;
  if (uVar7 <= param_4) {
    if ((uVar7 < param_4) && (pbVar9 = param_3 + param_4, pbVar9 <= param_2 + 0x3e)) {
      for (pbVar8 = param_3 + uVar7; (pbVar8 < pbVar9 && (*pbVar8 == 0)); pbVar8 = pbVar8 + 1) {
      }
      if (pbVar8 == pbVar9) {
        *param_3 = bVar6;
        if ((param_3 <= (byte *)*param_2) && ((byte *)*param_2 < pbVar9)) {
          if (pbVar9 < param_2 + 0x3e) {
            iVar5 = 0;
            *param_2 = (int)pbVar9;
            bVar3 = *pbVar9;
            while (bVar3 == 0) {
              iVar5 = iVar5 + 1;
              pbVar9 = pbVar9 + 1;
              bVar3 = *pbVar9;
            }
            param_2[1] = iVar5;
          }
          else {
            param_2[1] = 0;
            *param_2 = (int)(param_2 + 2);
          }
        }
        pcVar1 = (char *)(((int)param_2 - *(int *)(param_1 + 0x810) >> 0xc) + 0x10 + param_1);
        *pcVar1 = *pcVar1 + (bVar2 - bVar6);
        uVar4 = 1;
      }
    }
    return uVar4;
  }
  *param_3 = bVar6;
  pcVar1 = (char *)(((int)param_2 - *(int *)(param_1 + 0x810) >> 0xc) + 0x10 + param_1);
  *pcVar1 = *pcVar1 + (bVar2 - bVar6);
  *(undefined1 *)(((int)param_2 - *(int *)(param_1 + 0x810) >> 0xc) + 0x410 + param_1) = 0xf1;
  return 1;
}



/* ==== ___crtMessageBoxA @ 10007aa0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 10007aa0-10007b31
 * note: Library Function - Single Match  ___crtMessageBoxA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 1998 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_1000f2bc != (FARPROC)0x0) {
LAB_10007aef:
    if (DAT_1000f2c0 != (FARPROC)0x0) {
      iVar1 = (*DAT_1000f2c0)();
    }
    if ((iVar1 != 0) && (DAT_1000f2c4 != (FARPROC)0x0)) {
      iVar1 = (*DAT_1000f2c4)(iVar1);
    }
    iVar1 = (*DAT_1000f2bc)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_1000f2bc = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_1000f2bc != (FARPROC)0x0) {
      DAT_1000f2c0 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_1000f2c4 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_10007aef;
    }
  }
  return 0;
}



/* ==== _strncpy @ 10007b40 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 10007b40-10007c3d
 * note: Library Function - Single Match  _strncpy  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncpy
   
   Library: Visual Studio 1998 Release */

char * __cdecl _strncpy(char *_Dest,char *_Source,size_t _Count)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  
  if (_Count == 0) {
    return _Dest;
  }
  puVar5 = (uint *)_Dest;
  if (((uint)_Source & 3) != 0) {
    while( true ) {
      uVar4 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 1);
      *(char *)puVar5 = (char)uVar4;
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
      if (_Count == 0) {
        return _Dest;
      }
      if ((char)uVar4 == '\0') break;
      if (((uint)_Source & 3) == 0) {
        uVar4 = _Count >> 2;
        goto joined_r0x10007b7e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_10007bbb;
        goto LAB_10007c29;
      }
      *(char *)puVar5 = '\0';
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
    } while (_Count != 0);
    return _Dest;
  }
  uVar4 = _Count >> 2;
  if (uVar4 != 0) {
    do {
      uVar1 = *(uint *)_Source;
      uVar2 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 4);
      if (((uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff) & 0x81010100) != 0) {
        if ((char)uVar2 == '\0') {
          *puVar5 = 0;
joined_r0x10007c25:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_10007c29:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_10007bbb;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x10007c25;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x10007c25;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x10007c25;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x10007b7e:
    } while (uVar4 != 0);
    _Count = _Count & 3;
    if (_Count == 0) {
      return _Dest;
    }
  }
  do {
    cVar3 = (char)*(uint *)_Source;
    _Source = (char *)((int)_Source + 1);
    *(char *)puVar5 = cVar3;
    puVar5 = (uint *)((int)puVar5 + 1);
    if (cVar3 == '\0') {
      while (_Count = _Count - 1, _Count != 0) {
LAB_10007bbb:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== _raise @ 10007c40 ==== 
 * signature: int __cdecl _raise(int _SigNum)
 * body: 10007c40-10007d1b;10007d1f-10007de7
 * note: Library Function - Single Match  _raise  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10007d1c-10007d1e
 */

/* Library Function - Single Match
    _raise
   
   Library: Visual Studio 1998 Release */

int __cdecl _raise(int _SigNum)

{
  bool bVar1;
  _ptiddata p_Var2;
  uint uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  undefined4 *local_c;
  _ptiddata local_8;
  void *local_4;
  
  bVar1 = false;
  switch(_SigNum) {
  case 2:
    local_c = &DAT_1000f2d0;
    pcVar6 = DAT_1000f2d0;
    break;
  default:
    return -1;
  case 4:
  case 8:
  case 0xb:
    p_Var2 = __getptd();
    uVar3 = siglookup(_SigNum,*(uint *)(p_Var2->_con_ch_buf + 4));
    pcVar6 = *(code **)(uVar3 + 8);
    local_c = (undefined4 *)(uVar3 + 8);
    goto LAB_10007cd8;
  case 0xf:
    local_c = &DAT_1000f2dc;
    pcVar6 = DAT_1000f2dc;
    break;
  case 0x15:
    local_c = &DAT_1000f2d4;
    pcVar6 = DAT_1000f2d4;
    break;
  case 0x16:
    local_c = &DAT_1000f2d8;
    pcVar6 = DAT_1000f2d8;
  }
  bVar1 = true;
  p_Var2 = local_8;
LAB_10007cd8:
  if (bVar1) {
    __lock(1);
  }
  if (pcVar6 == (code *)0x1) {
    if (bVar1) {
      FUN_100044a0(1);
    }
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
    if (bVar1) {
      FUN_100044a0(1);
    }
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (_SigNum == 4)) {
    local_8 = p_Var2->_initaddr;
    p_Var2->_initaddr = (void *)0x0;
    if (_SigNum == 8) {
      local_4 = p_Var2->_initarg;
      p_Var2->_initarg = (void *)0x8c;
      goto LAB_10007d4f;
    }
  }
  else {
LAB_10007d4f:
    if (_SigNum == 8) {
      if (DAT_1000ea70 < DAT_1000ea74 + DAT_1000ea70) {
        iVar4 = DAT_1000ea70 * 0xc;
        iVar5 = DAT_1000ea70;
        do {
          iVar4 = iVar4 + 0xc;
          iVar5 = iVar5 + 1;
          *(undefined4 *)(*(int *)(p_Var2->_con_ch_buf + 4) + -4 + iVar4) = 0;
        } while (iVar5 < DAT_1000ea74 + DAT_1000ea70);
      }
      goto LAB_10007d96;
    }
  }
  *local_c = 0;
LAB_10007d96:
  if (bVar1) {
    FUN_100044a0(1);
  }
  if (_SigNum == 8) {
    (*pcVar6)(8,p_Var2->_initarg);
  }
  else {
    (*pcVar6)(_SigNum);
    if ((_SigNum != 0xb) && (_SigNum != 4)) {
      return 0;
    }
  }
  p_Var2->_initaddr = local_8;
  if (_SigNum == 8) {
    p_Var2->_initarg = local_4;
  }
  return 0;
}



/* ==== siglookup @ 10007e20 ==== 
 * signature: uint __cdecl siglookup(int param_1, uint param_2)
 * body: 10007e20-10007e50
 * note: Library Function - Single Match  _siglookup  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _siglookup
   
   Library: Visual Studio 1998 Release */

uint __cdecl siglookup(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = param_2;
  do {
    if (*(int *)(uVar1 + 4) == param_1) break;
    uVar1 = uVar1 + 0xc;
  } while (uVar1 < param_2 + DAT_1000ea7c * 0xc);
  return -(uint)(*(int *)(uVar1 + 4) == param_1) & uVar1;
}



/* ==== ___crtGetStringTypeW @ 10007e60 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeW(DWORD param_1, LPCWSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6)
 * body: 10007e60-10008013
 * note: Library Function - Single Match  ___crtGetStringTypeW  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetStringTypeW
   
   Library: Visual Studio 1998 Release */

BOOL __cdecl
___crtGetStringTypeW
          (DWORD param_1,LPCWSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6)

{
  LPWORD pWVar1;
  BOOL in_EAX;
  BOOL BVar2;
  size_t _Size;
  LPCSTR lpMultiByteStr;
  int iVar3;
  LPWORD lpCharType;
  BOOL local_4;
  
  local_4 = in_EAX;
  if (DAT_1000f2e4 == 0) {
    local_4 = GetStringTypeW(1,L"",1,(LPWORD)&local_4);
    if (local_4 == 0) {
      local_4 = GetStringTypeA(0,1,"",1,(LPWORD)&local_4);
      if (local_4 == 0) {
        return 0;
      }
      DAT_1000f2e4 = 2;
    }
    else {
      DAT_1000f2e4 = 1;
    }
  }
  if (DAT_1000f2e4 != 1) {
    if (DAT_1000f2e4 == 2) {
      lpCharType = (LPWORD)0x0;
      local_4 = 0;
      if (param_5 == 0) {
        param_5 = DAT_1000f2b8;
      }
      _Size = WideCharToMultiByte(param_5,0x220,param_2,param_3,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0
                                 );
      if (_Size == 0) {
        return 0;
      }
      lpMultiByteStr = _calloc(1,_Size);
      if (lpMultiByteStr == (LPCSTR)0x0) {
        return 0;
      }
      iVar3 = WideCharToMultiByte(param_5,0x220,param_2,param_3,lpMultiByteStr,_Size,(LPCSTR)0x0,
                                  (LPBOOL)0x0);
      if ((iVar3 != 0) && (lpCharType = _malloc(_Size * 2 + 2), lpCharType != (LPWORD)0x0)) {
        if (param_6 == 0) {
          param_6 = DAT_1000f2a8;
        }
        pWVar1 = lpCharType + param_3;
        *pWVar1 = 0xffff;
        pWVar1[-1] = 0xffff;
        local_4 = GetStringTypeA(param_6,param_1,lpMultiByteStr,_Size,lpCharType);
        if ((pWVar1[-1] == 0xffff) || (*pWVar1 != 0xffff)) {
          local_4 = 0;
        }
        else {
          FID_conflict__memcpy(param_4,lpCharType,param_3 * 2);
        }
      }
      _free(lpMultiByteStr);
      _free(lpCharType);
    }
    return local_4;
  }
  BVar2 = GetStringTypeW(param_1,param_2,param_3,param_4);
  return BVar2;
}



/* ==== ___crtGetStringTypeA @ 10008020 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
 * body: 10008020-10008142
 * note: Library Function - Single Match  ___crtGetStringTypeA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetStringTypeA
   
   Library: Visual Studio 1998 Release */

BOOL __cdecl
___crtGetStringTypeA
          (_locale_t _Plocinfo,DWORD _DWInfoType,LPCSTR _LpSrcStr,int _CchSrc,LPWORD _LpCharType,
          int _Code_page,BOOL _BError)

{
  BOOL BVar1;
  size_t _Size;
  int cchSrc;
  int iVar2;
  LPCWSTR lpWideCharStr;
  WORD local_2;
  
  iVar2 = DAT_1000f2e8;
  if (DAT_1000f2e8 == 0) {
    BVar1 = GetStringTypeA(0,1,"",1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeW(1,L"",1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      iVar2 = 1;
    }
    else {
      iVar2 = 2;
    }
  }
  DAT_1000f2e8 = iVar2;
  if (iVar2 != 2) {
    if (iVar2 == 1) {
      BVar1 = 0;
      lpWideCharStr = (LPCWSTR)0x0;
      if (_LpCharType == (LPWORD)0x0) {
        _LpCharType = DAT_1000f2b8;
      }
      _Size = MultiByteToWideChar((UINT)_LpCharType,9,(LPCSTR)_DWInfoType,(int)_LpSrcStr,(LPWSTR)0x0
                                  ,0);
      iVar2 = BVar1;
      if (((_Size != 0) && (lpWideCharStr = _calloc(2,_Size), lpWideCharStr != (LPCWSTR)0x0)) &&
         (cchSrc = MultiByteToWideChar((UINT)_LpCharType,1,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                                       lpWideCharStr,_Size), cchSrc != 0)) {
        iVar2 = GetStringTypeW((DWORD)_Plocinfo,lpWideCharStr,cchSrc,(LPWORD)_CchSrc);
      }
      _free(lpWideCharStr);
    }
    return iVar2;
  }
  if (_Code_page == 0) {
    _Code_page = DAT_1000f2a8;
  }
  BVar1 = GetStringTypeA(_Code_page,(DWORD)_Plocinfo,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                         (LPWORD)_CchSrc);
  return BVar1;
}



/* ==== FUN_10008150 @ 10008150 ==== 
 * signature: undefined4 __stdcall FUN_10008150(void)
 * body: 10008150-10008152
 */

undefined4 FUN_10008150(void)

{
  return 0;
}



/* ==== ___crtLCMapStringA @ 10008160 ==== 
 * signature: int __cdecl ___crtLCMapStringA(_locale_t _Plocinfo, LPCWSTR _LocaleName, DWORD _DwMapFlag, LPCSTR _LpSrcStr, int _CchSrc, LPSTR _LpDestStr, int _CchDest, int _Code_page, BOOL _BError)
 * body: 10008160-1000838a
 * note: Library Function - Single Match  ___crtLCMapStringA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtLCMapStringA
   
   Library: Visual Studio 1998 Release */

int __cdecl
___crtLCMapStringA(_locale_t _Plocinfo,LPCWSTR _LocaleName,DWORD _DwMapFlag,LPCSTR _LpSrcStr,
                  int _CchSrc,LPSTR _LpDestStr,int _CchDest,int _Code_page,BOOL _BError)

{
  int iVar1;
  LPCWSTR lpWideCharStr;
  int iVar2;
  LPCWSTR lpDestStr;
  
  if (DAT_1000f460 == 0) {
    iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_1000f460 = 1;
    }
    else {
      DAT_1000f460 = 2;
    }
  }
  if (0 < (int)_LpSrcStr) {
    _LpSrcStr = (LPCSTR)_strncnt((char *)_DwMapFlag,(size_t)_LpSrcStr);
  }
  if (DAT_1000f460 == 2) {
    iVar1 = LCMapStringA((LCID)_Plocinfo,(DWORD)_LocaleName,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,
                         (LPSTR)_CchSrc,(int)_LpDestStr);
    return iVar1;
  }
  if (DAT_1000f460 != 1) {
    return DAT_1000f460;
  }
  lpDestStr = (LPCWSTR)0x0;
  if (_CchDest == 0) {
    _CchDest = DAT_1000f2b8;
  }
  iVar1 = MultiByteToWideChar(_CchDest,9,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = _malloc(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(_CchDest,1,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)0x0,0),
     iVar2 != 0)) {
    if (((uint)_LocaleName & 0x400) == 0) {
      lpDestStr = _malloc(iVar2 * 2);
      if ((lpDestStr == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,lpDestStr,
                               iVar2), iVar1 == 0)) goto LAB_100082db;
      if (_LpDestStr == (LPSTR)0x0) {
        iVar2 = WideCharToMultiByte(_CchDest,0x220,lpDestStr,iVar2,(LPSTR)0x0,0,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        iVar1 = iVar2;
      }
      else {
        iVar2 = WideCharToMultiByte(_CchDest,0x220,lpDestStr,iVar2,(LPSTR)_CchSrc,(int)_LpDestStr,
                                    (LPCSTR)0x0,(LPBOOL)0x0);
        iVar1 = iVar2;
      }
    }
    else {
      if (_LpDestStr == (LPSTR)0x0) goto LAB_10008372;
      if ((int)_LpDestStr < iVar2) goto LAB_100082db;
      iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)_CchSrc,
                           (int)_LpDestStr);
    }
    if (iVar1 != 0) {
LAB_10008372:
      _free(lpWideCharStr);
      _free(lpDestStr);
      return iVar2;
    }
  }
LAB_100082db:
  _free(lpWideCharStr);
  _free(lpDestStr);
  return 0;
}



/* ==== _strncnt @ 10008390 ==== 
 * signature: size_t __cdecl _strncnt(char * _String, size_t _Cnt)
 * body: 10008390-100083bb
 * note: Library Function - Single Match  _strncnt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncnt
   
   Library: Visual Studio 1998 Release */

size_t __cdecl _strncnt(char *_String,size_t _Cnt)

{
  size_t sVar1;
  char *pcVar2;
  
  pcVar2 = _String;
  sVar1 = _Cnt;
  while (sVar1 != 0) {
    sVar1 = sVar1 - 1;
    if (*pcVar2 == '\0') goto LAB_100083b5;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_100083b5:
    _Cnt = (int)pcVar2 - (int)_String;
  }
  return _Cnt;
}



/* ==== ___addl @ 100083c0 ==== 
 * signature: undefined4 __cdecl ___addl(uint param_1, uint param_2, uint * param_3)
 * body: 100083c0-100083e2
 * note: Library Function - Single Match  ___addl  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___addl
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl ___addl(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = param_1 + param_2;
  if ((uVar1 < param_1) || (uVar1 < param_2)) {
    uVar2 = 1;
  }
  *param_3 = uVar1;
  return uVar2;
}



/* ==== ___add_12 @ 100083f0 ==== 
 * signature: undefined __cdecl ___add_12(uint * param_1, uint * param_2)
 * body: 100083f0-10008455
 * note: Library Function - Single Match  ___add_12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___add_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___add_12(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = ___addl(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = ___addl(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = ___addl(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  ___addl(param_1[2],param_2[2],param_1 + 2);
  return;
}



/* ==== ___shl_12 @ 10008460 ==== 
 * signature: undefined __cdecl ___shl_12(uint * param_1)
 * body: 10008460-1000849d
 * note: Library Function - Single Match  ___shl_12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___shl_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___shl_12(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *param_1 = uVar1 * 2;
  param_1[1] = uVar2 * 2 | uVar1 >> 0x1f;
  param_1[2] = param_1[2] * 2 | uVar2 >> 0x1f;
  return;
}



/* ==== ___shr_12 @ 100084a0 ==== 
 * signature: undefined __cdecl ___shr_12(uint * param_1)
 * body: 100084a0-100084d5
 * note: Library Function - Single Match  ___shr_12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___shr_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___shr_12(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[2];
  uVar2 = param_1[1];
  param_1[2] = uVar1 >> 1;
  param_1[1] = uVar2 >> 1 | uVar1 << 0x1f;
  *param_1 = *param_1 >> 1 | uVar2 << 0x1f;
  return;
}



/* ==== ___mtold12 @ 100084e0 ==== 
 * signature: undefined __cdecl ___mtold12(char * param_1, int param_2, uint * param_3)
 * body: 100084e0-100085c7
 * note: Library Function - Single Match  ___mtold12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___mtold12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___mtold12(char *param_1,int param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;
  short sVar3;
  uint local_c;
  uint local_8;
  uint local_4;
  
  sVar3 = 0x404e;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_c = *param_3;
    local_8 = param_3[1];
    local_4 = param_3[2];
    ___shl_12(param_3);
    ___shl_12(param_3);
    ___add_12(param_3,&local_c);
    ___shl_12(param_3);
    local_c = (uint)*param_1;
    local_8 = 0;
    local_4 = 0;
    ___add_12(param_3,&local_c);
    param_1 = param_1 + 1;
  }
  uVar2 = param_3[2];
  while (uVar2 == 0) {
    sVar3 = sVar3 + -0x10;
    uVar2 = param_3[1] >> 0x10;
    param_3[2] = uVar2;
    param_3[1] = param_3[1] << 0x10 | *param_3 >> 0x10;
    *param_3 = *param_3 << 0x10;
  }
  bVar1 = *(byte *)((int)param_3 + 9);
  while ((bVar1 & 0x80) == 0) {
    sVar3 = sVar3 + -1;
    ___shl_12(param_3);
    bVar1 = *(byte *)((int)param_3 + 9);
  }
  *(short *)((int)param_3 + 10) = sVar3;
  return;
}



/* ==== ___strgtold12 @ 100085d0 ==== 
 * signature: uint __cdecl ___strgtold12(_LDBL12 * pld12, char * * p_end_ptr, char * str, int mult12, int scale, int decpt, int implicit_E)
 * body: 100085d0-10008bf9
 * note: Library Function - Single Match  ___strgtold12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___strgtold12
   
   Library: Visual Studio 1998 Release */

uint __cdecl
___strgtold12(_LDBL12 *pld12,char **p_end_ptr,char *str,int mult12,int scale,int decpt,
             int implicit_E)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  byte bVar8;
  char *pcVar9;
  char *pcVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  ushort local_52;
  uint local_50;
  byte *local_4c;
  int local_48;
  uint local_40;
  int local_3c;
  undefined4 local_28 [5];
  char local_11;
  ushort local_c;
  undefined4 local_a;
  undefined4 local_6;
  ushort local_2;
  
  local_3c = 1;
  pcVar10 = (char *)local_28;
  iVar12 = 0;
  local_52 = 0;
  local_50 = 0;
  bVar2 = false;
  bVar4 = false;
  bVar3 = false;
  bVar5 = false;
  iVar7 = 0;
  bVar6 = false;
  local_48 = 0;
  local_40 = 0;
  local_4c = (byte *)str;
  for (; (((bVar8 = *str, bVar8 == 0x20 || (bVar8 == 9)) || (bVar8 == 10)) || (bVar8 == 0xd));
      str = str + 1) {
  }
  do {
    bVar8 = *str;
    pbVar11 = (byte *)(str + 1);
    switch(iVar7) {
    case 0:
      if (((char)bVar8 < '1') || ('9' < (char)bVar8)) {
        if (DAT_1000e520 == bVar8) {
          iVar7 = 5;
        }
        else if (bVar8 == 0x2b) {
          local_52 = 0;
          iVar7 = 2;
        }
        else if (bVar8 == 0x2d) {
          local_52 = 0x8000;
          iVar7 = 2;
        }
        else {
          if (bVar8 != 0x30) goto switchD_10008880_caseD_2c;
          iVar7 = 1;
        }
        break;
      }
      iVar7 = 3;
      goto LAB_10008a84;
    case 1:
      bVar2 = true;
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 3;
        goto LAB_10008a84;
      }
      if (DAT_1000e520 == bVar8) {
        iVar7 = 4;
      }
      else {
        switch(bVar8) {
        case 0x2b:
        case 0x2d:
          iVar7 = 0xb;
          pbVar11 = (byte *)str;
          break;
        default:
          goto switchD_10008880_caseD_2c;
        case 0x30:
          iVar7 = 1;
          break;
        case 0x44:
        case 0x45:
        case 100:
        case 0x65:
          iVar7 = 6;
        }
      }
      break;
    case 2:
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 3;
        goto LAB_10008a84;
      }
      if (DAT_1000e520 == bVar8) {
        iVar7 = 5;
      }
      else if (bVar8 == 0x30) {
        iVar7 = 1;
      }
      else {
        iVar7 = 10;
        pbVar11 = local_4c;
      }
      break;
    case 3:
      bVar2 = true;
      while( true ) {
        if (DAT_1000e51c < 2) {
          uVar13 = *(ushort *)(PTR_DAT_1000e528 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        if (local_50 < 0x19) {
          local_50 = local_50 + 1;
          *pcVar10 = bVar8 - 0x30;
          bVar8 = *pbVar11;
          pcVar10 = pcVar10 + 1;
          pbVar11 = pbVar11 + 1;
        }
        else {
          bVar8 = *pbVar11;
          pbVar11 = pbVar11 + 1;
          local_48 = local_48 + 1;
        }
      }
      if (DAT_1000e520 == bVar8) {
        iVar7 = 4;
      }
      else {
        switch(bVar8) {
        case 0x2b:
        case 0x2d:
          iVar7 = 0xb;
          pbVar11 = pbVar11 + -1;
          break;
        default:
          goto switchD_10008880_caseD_2c;
        case 0x44:
        case 0x45:
        case 100:
        case 0x65:
          iVar7 = 6;
        }
      }
      break;
    case 4:
      bVar2 = true;
      bVar4 = true;
      if (local_50 == 0) {
        while (bVar8 == 0x30) {
          local_48 = local_48 + -1;
          bVar8 = *pbVar11;
          pbVar11 = pbVar11 + 1;
        }
      }
      while( true ) {
        if (DAT_1000e51c < 2) {
          uVar13 = *(ushort *)(PTR_DAT_1000e528 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        pcVar9 = pcVar10;
        if (local_50 < 0x19) {
          pcVar9 = pcVar10 + 1;
          local_50 = local_50 + 1;
          local_48 = local_48 + -1;
          *pcVar10 = bVar8 - 0x30;
        }
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
        pcVar10 = pcVar9;
      }
      switch(bVar8) {
      case 0x2b:
      case 0x2d:
        iVar7 = 0xb;
        pbVar11 = pbVar11 + -1;
        break;
      default:
        goto switchD_10008880_caseD_2c;
      case 0x44:
      case 0x45:
      case 100:
      case 0x65:
        iVar7 = 6;
      }
      break;
    case 5:
      bVar4 = true;
      if (DAT_1000e51c < 2) {
        uVar13 = *(ushort *)(PTR_DAT_1000e528 + (uint)bVar8 * 2) & 4;
      }
      else {
        uVar13 = __isctype((uint)bVar8,4);
      }
      if (uVar13 != 0) {
        iVar7 = 4;
        goto LAB_10008a84;
      }
      iVar7 = 10;
      pbVar11 = local_4c;
      break;
    case 6:
      local_4c = (byte *)(str + -1);
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_10008a84;
      }
      if (bVar8 == 0x2b) {
        iVar7 = 7;
      }
      else if (bVar8 == 0x2d) {
        local_3c = -1;
        iVar7 = 7;
      }
      else if (bVar8 == 0x30) {
        iVar7 = 8;
      }
      else {
        iVar7 = 10;
        pbVar11 = local_4c;
      }
      break;
    case 7:
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_10008a84;
      }
      if (bVar8 == 0x30) {
        iVar7 = 8;
      }
      else {
        iVar7 = 10;
        pbVar11 = local_4c;
      }
      break;
    case 8:
      bVar3 = true;
      while (bVar8 == 0x30) {
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_10008a84;
      }
      goto switchD_10008880_caseD_2c;
    case 9:
      bVar3 = true;
      iVar12 = 0;
      while( true ) {
        if (DAT_1000e51c < 2) {
          uVar13 = *(ushort *)(PTR_DAT_1000e528 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) goto LAB_10008a0a;
        iVar12 = (char)bVar8 + -0x30 + iVar12 * 10;
        if (0x1450 < iVar12) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
      iVar12 = 0x1451;
LAB_10008a0a:
      while( true ) {
        if (DAT_1000e51c < 2) {
          uVar13 = *(ushort *)(PTR_DAT_1000e528 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
switchD_10008880_caseD_2c:
      iVar7 = 10;
LAB_10008a84:
      pbVar11 = pbVar11 + -1;
      break;
    case 0xb:
      if (implicit_E == 0) goto switchD_10008880_caseD_2c;
      local_4c = (byte *)str;
      if (bVar8 == 0x2b) {
        iVar7 = 7;
      }
      else if (bVar8 == 0x2d) {
        local_3c = -1;
        iVar7 = 7;
      }
      else {
        iVar7 = 10;
        pbVar11 = (byte *)str;
      }
    }
    str = (char *)pbVar11;
  } while (iVar7 != 10);
  *p_end_ptr = (char *)pbVar11;
  if (bVar2) {
    if (0x18 < local_50) {
      if ('\x04' < local_11) {
        local_11 = local_11 + '\x01';
      }
      pcVar10 = pcVar10 + -1;
      local_48 = local_48 + 1;
      local_50 = 0x18;
    }
    if (local_50 == 0) {
      local_c = 0;
      local_6 = 0;
      local_2 = 0;
      local_28[0] = 0;
      goto LAB_10008b82;
    }
    pcVar10 = pcVar10 + -1;
    cVar1 = *pcVar10;
    while (cVar1 == '\0') {
      pcVar10 = pcVar10 + -1;
      local_50 = local_50 - 1;
      local_48 = local_48 + 1;
      cVar1 = *pcVar10;
    }
    ___mtold12((char *)local_28,local_50,(uint *)&local_c);
    if (local_3c < 0) {
      iVar12 = -iVar12;
    }
    uVar13 = iVar12 + local_48;
    if (!bVar3) {
      uVar13 = uVar13 + scale;
    }
    if (!bVar4) {
      uVar13 = uVar13 - decpt;
    }
    if ((int)uVar13 < 0x1451) {
      if (-0x1451 < (int)uVar13) {
        ___multtenpow12((int *)&local_c,uVar13,mult12);
        local_28[0] = local_a;
        goto LAB_10008b82;
      }
      bVar6 = true;
    }
    else {
      bVar5 = true;
    }
  }
  local_6 = local_28[0];
  local_c = (ushort)local_28[0];
  local_2 = (ushort)local_28[0];
LAB_10008b82:
  if (bVar2) {
    if (bVar5) {
      local_2 = 0x7fff;
      local_6 = 0x80000000;
      local_c = 0;
      local_28[0] = 0;
      local_40 = 2;
    }
    else if (bVar6) {
      local_c = 0;
      local_6 = 0;
      local_2 = 0;
      local_28[0] = 0;
      local_40 = 1;
    }
  }
  else {
    local_c = 0;
    local_6 = 0;
    local_2 = 0;
    local_28[0] = 0;
    local_40 = 4;
  }
  *(undefined4 *)(pld12->ld12 + 2) = local_28[0];
  *(ushort *)pld12->ld12 = local_c;
  *(undefined4 *)(pld12->ld12 + 6) = local_6;
  *(ushort *)(pld12->ld12 + 10) = local_52 | local_2;
  return local_40;
}



/* ==== FUN_10008bfa @ 10008bfa ==== 
 * signature: undefined __fastcall FUN_10008bfa(int param_1, int param_2)
 * body: 10008bfa-10008bfb
 */

/* WARNING: Instruction at (ram,0x10008c11) overlaps instruction at (ram,0x10008c0f)
    */

void __fastcall FUN_10008bfa(int param_1,int param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar7;
  byte *in_EAX;
  byte *pbVar4;
  undefined4 *puVar5;
  char cVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  byte bVar13;
  byte bVar14;
  char unaff_BL;
  byte unaff_BH;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  byte *pbVar15;
  byte *pbVar16;
  undefined4 *unaff_EDI;
  bool bVar17;
  bool bVar18;
  byte *pbVar6;
  undefined3 uVar8;
  
  bVar3 = *in_EAX;
  bVar13 = (byte)param_2;
  *in_EAX = *in_EAX + bVar13;
  *unaff_EDI = *unaff_ESI;
  LOCK();
  bVar10 = *in_EAX;
  *in_EAX = (byte)in_EAX;
  pbVar16 = (byte *)CONCAT31((int3)((uint)in_EAX >> 8),bVar10);
  UNLOCK();
  bVar10 = *pbVar16;
  bVar7 = *pbVar16;
  *pbVar16 = bVar7 + bVar13 + CARRY1(bVar3,bVar13);
  LOCK();
  pbVar4 = *(byte **)pbVar16;
  *(byte **)pbVar16 = pbVar16;
  UNLOCK();
  *(char *)((int)unaff_ESI + -0x75) =
       *(char *)((int)unaff_ESI + -0x75) + bVar13 +
       (CARRY1(bVar10,bVar13) || CARRY1(bVar7 + bVar13,CARRY1(bVar3,bVar13)));
  bVar3 = *pbVar4;
  *pbVar4 = *pbVar4 + bVar13;
  bVar17 = !CARRY1(bVar3,bVar13);
  pbVar16 = (byte *)(unaff_ESI + 1);
code_r0x10008c0d:
  do {
    pbVar15 = pbVar16;
    LOCK();
    pbVar6 = *(byte **)pbVar4;
    *(byte **)pbVar4 = pbVar4;
    UNLOCK();
    pbVar6[param_1 * 4 + -0x7712f000] = pbVar6[param_1 * 4 + -0x7712f000] + unaff_BL + bVar17;
    bVar3 = *pbVar6;
    *pbVar6 = *pbVar6 + bVar13;
    pbVar16 = pbVar15 + -1;
    *(byte **)pbVar6 = pbVar6;
    pbVar4 = (byte *)(param_2 + -0x4cefff77);
    bVar10 = *pbVar4 + (byte)pbVar6;
    bVar17 = CARRY1(*pbVar4,(byte)pbVar6) || CARRY1(bVar10,CARRY1(bVar3,bVar13));
    *pbVar4 = bVar10 + CARRY1(bVar3,bVar13);
    *(byte **)pbVar6 = pbVar6;
    while( true ) {
      pbVar4 = (byte *)(unaff_EBP + 0x4010008a);
      bVar3 = *pbVar4 + (byte)pbVar6;
      bVar18 = CARRY1(*pbVar4,(byte)pbVar6) || CARRY1(bVar3,bVar17);
      *pbVar4 = bVar3 + bVar17;
      uVar8 = (undefined3)((uint)pbVar6 >> 8);
      pbVar4 = (byte *)CONCAT31(uVar8,*pbVar6);
      bVar14 = (byte)((uint)param_2 >> 8);
      bVar10 = (byte)param_1 + bVar14;
      bVar17 = CARRY1((byte)param_1,bVar14) || CARRY1(bVar10,bVar18);
      bVar10 = bVar10 + bVar18;
      LOCK();
      bVar3 = *pbVar4;
      *pbVar4 = *pbVar6;
      pbVar4 = (byte *)CONCAT31(uVar8,bVar3);
      UNLOCK();
      bVar7 = bVar10 + bVar14;
      bVar18 = CARRY1(bVar10,bVar14) || CARRY1(bVar7,bVar17);
      iVar11 = CONCAT31((int3)((uint)param_1 >> 8),bVar7 + bVar17);
      LOCK();
      bVar10 = *pbVar4;
      *pbVar4 = bVar3;
      UNLOCK();
      bVar7 = (byte)((uint)pbVar6 >> 8);
      bVar3 = bVar7 + unaff_BH;
      bVar17 = CARRY1(bVar7,unaff_BH) || CARRY1(bVar3,bVar18);
      pbVar4 = (byte *)CONCAT22((short)((uint)pbVar6 >> 0x10),CONCAT11(bVar3 + bVar18,bVar10));
      LOCK();
      bVar3 = *pbVar4;
      *pbVar4 = bVar10;
      puVar5 = (undefined4 *)CONCAT31((int3)((uint)pbVar4 >> 8),bVar3);
      UNLOCK();
      bVar18 = CARRY1(*pbVar16,bVar3) || CARRY1(*pbVar16 + bVar3,bVar17);
      *pbVar16 = *pbVar16 + bVar3 + bVar17;
      LOCK();
      puVar1 = (undefined4 *)*puVar5;
      *puVar5 = puVar5;
      UNLOCK();
      bVar3 = *pbVar16;
      bVar10 = *pbVar16 + (byte)puVar1;
      *pbVar16 = bVar10 + bVar18;
      LOCK();
      pcVar2 = (char *)*puVar1;
      *puVar1 = puVar1;
      UNLOCK();
      *(char *)((int)unaff_EDI + -0x72) =
           *(char *)((int)unaff_EDI + -0x72) + unaff_BH +
           (CARRY1(bVar3,(byte)puVar1) || CARRY1(bVar10,bVar18));
      *pcVar2 = *pcVar2 + bVar13;
      bVar10 = (byte)(pcVar2 + iRam05050505 + 0x2b2d2d2d);
      bVar3 = bVar10 + 4;
      pbVar6 = (byte *)CONCAT31((int3)((uint)(pcVar2 + iRam05050505 + 0x2b2d2d2d) >> 8),bVar3);
      iVar12 = iVar11 + -1;
      if (iVar12 != 0 && bVar3 != 0) break;
      bVar17 = CARRY1(*pbVar6,bVar13);
      *pbVar6 = *pbVar6 + bVar13;
      param_1 = iVar11 + -2;
      pbVar4 = pbVar6;
      if (param_1 != 0 && *pbVar6 != 0) goto code_r0x10008c0d;
      bVar10 = *pbVar6;
      *pbVar6 = *pbVar6 + bVar13;
      *pbVar6 = bVar3;
      bVar7 = (byte)((uint)param_1 >> 8);
      cVar9 = (char)param_1;
      param_1 = CONCAT22((short)((uint)param_1 >> 0x10),
                         CONCAT11(bVar7 * '\x02' + CARRY1(bVar10,bVar13),cVar9));
      *pbVar6 = bVar3;
      pbVar4 = pbVar15 + -0x78;
      *pbVar4 = *pbVar4 + cVar9 +
                (CARRY1(bVar7,bVar7) || CARRY1(bVar7 * '\x02',CARRY1(bVar10,bVar13)));
      *pbVar6 = *pbVar6 + bVar13;
      bVar17 = false;
      *(undefined1 *)(param_1 + -0x764cf000) = *(undefined1 *)(param_1 + -0x764cf000);
    }
    LOCK();
    pbVar4 = *(byte **)pbVar6;
    *(byte **)pbVar6 = pbVar6;
    UNLOCK();
    bVar7 = (byte)((uint)iVar12 >> 8);
    bVar3 = bVar7 + bVar14;
    bVar17 = CARRY1(bVar7,bVar14) || CARRY1(bVar3,0xfb < bVar10);
    param_1 = CONCAT22((short)((uint)iVar12 >> 0x10),CONCAT11(bVar3 + (0xfb < bVar10),(char)iVar12))
    ;
  } while( true );
}



/* ==== $I10_OUTPUT @ 10008d20 ==== 
 * signature: undefined4 __cdecl $I10_OUTPUT(int param_1, uint param_2, ushort param_3, int param_4, byte param_5, short * param_6)
 * body: 10008d20-100090ba
 * note: Library Function - Single Match  _$I10_OUTPUT  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _$I10_OUTPUT
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl
_I10_OUTPUT(int param_1,uint param_2,ushort param_3,int param_4,byte param_5,short *param_6)

{
  short *psVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  short *psVar7;
  int iVar8;
  short sVar9;
  undefined2 local_28;
  undefined4 uStack_26;
  undefined4 uStack_22;
  undefined1 local_1e;
  char cStack_1d;
  undefined4 local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  uint local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_18 = 0xcc;
  local_17 = 0xcc;
  local_16 = 0xcc;
  local_15 = 0xcc;
  local_14 = 0xcc;
  local_13 = 0xcc;
  local_12 = 0xcc;
  local_11 = 0xcc;
  local_10 = 0xcc;
  local_f = 0xcc;
  local_e = 0xfb;
  local_d = 0x3f;
  local_1c = 1;
  uVar2 = param_3 & 0x7fff;
  if ((param_3 & 0x8000) == 0) {
    *(undefined1 *)(param_6 + 1) = 0x20;
  }
  else {
    *(undefined1 *)(param_6 + 1) = 0x2d;
  }
  if (((uVar2 == 0) && (param_2 == 0)) && (param_1 == 0)) {
    *(undefined1 *)(param_6 + 1) = 0x20;
    *param_6 = 0;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
    return 1;
  }
  if (uVar2 == 0x7fff) {
    *param_6 = 1;
    if (((param_2 != 0x80000000) || (param_1 != 0)) && ((param_2 & 0x40000000) == 0)) {
      param_6[2] = 0x2331;
      param_6[3] = 0x4e53;
      param_6[4] = 0x4e41;
      *(undefined1 *)(param_6 + 5) = 0;
      *(undefined1 *)((int)param_6 + 3) = 6;
      return 0;
    }
    if ((((param_3 & 0x8000) != 0) && (param_2 == 0xc0000000)) && (param_1 == 0)) {
      param_6[2] = 0x2331;
      param_6[3] = 0x4e49;
      param_6[4] = 0x44;
      *(undefined1 *)((int)param_6 + 3) = 5;
      return 0;
    }
    if ((param_2 == 0x80000000) && (param_1 == 0)) {
      param_6[2] = 0x2331;
      param_6[3] = 0x4e49;
      param_6[4] = 0x46;
      *(undefined1 *)((int)param_6 + 3) = 5;
      return 0;
    }
    param_6[2] = 0x2331;
    param_6[3] = 0x4e51;
    param_6[4] = 0x4e41;
    *(undefined1 *)(param_6 + 5) = 0;
    *(undefined1 *)((int)param_6 + 3) = 6;
    return 0;
  }
  local_1e = (undefined1)uVar2;
  cStack_1d = (char)(uVar2 >> 8);
  sVar9 = (short)(((uint)(uVar2 >> 8) + (param_2 >> 0x18) * 2) * 0x4d + (uint)uVar2 * 0x4d10 +
                  -0x134312f4 >> 0x10);
  local_28 = 0;
  uStack_22 = param_2;
  uStack_26 = param_1;
  ___multtenpow12((int *)&local_28,-(int)sVar9,1);
  if (0x3ffe < CONCAT11(cStack_1d,local_1e)) {
    sVar9 = sVar9 + 1;
    ___ld12mul((int *)&local_28,(int *)&local_18);
  }
  *param_6 = sVar9;
  if (((param_5 & 1) != 0) && (param_4 = param_4 + sVar9, param_4 < 1)) {
    *(undefined1 *)(param_6 + 1) = 0x20;
    *param_6 = 0;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
    return 1;
  }
  if (0x15 < param_4) {
    param_4 = 0x15;
  }
  iVar8 = 8;
  uVar2 = CONCAT11(cStack_1d,local_1e);
  local_1e = 0;
  cStack_1d = '\0';
  iVar4 = uVar2 - 0x3ffe;
  do {
    ___shl_12((uint *)&local_28);
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  if (iVar4 < 0) {
    for (uVar5 = -iVar4 & 0xff; uVar5 != 0; uVar5 = uVar5 - 1) {
      ___shr_12((uint *)&local_28);
    }
  }
  psVar1 = param_6 + 2;
  iVar8 = param_4 + 1;
  psVar7 = psVar1;
  psVar6 = psVar1;
  iVar4 = uStack_26;
  uVar5 = uStack_22;
  if (0 < iVar8) {
    do {
      uStack_22._2_2_ = (undefined2)(uVar5 >> 0x10);
      uStack_22._0_2_ = (undefined2)uVar5;
      uStack_26._2_2_ = (undefined2)((uint)iVar4 >> 0x10);
      uStack_26._0_2_ = (undefined2)iVar4;
      psVar6 = (short *)((int)psVar7 + 1);
      local_c = CONCAT22((undefined2)uStack_26,local_28);
      local_8 = CONCAT22((undefined2)uStack_22,uStack_26._2_2_);
      local_4 = CONCAT13(cStack_1d,CONCAT12(local_1e,uStack_22._2_2_));
      uStack_26 = iVar4;
      uStack_22 = uVar5;
      ___shl_12((uint *)&local_28);
      ___shl_12((uint *)&local_28);
      ___add_12((uint *)&local_28,&local_c);
      ___shl_12((uint *)&local_28);
      iVar8 = iVar8 + -1;
      *(char *)psVar7 = cStack_1d + '0';
      cStack_1d = '\0';
      psVar7 = psVar6;
      iVar4 = uStack_26;
      uVar5 = uStack_22;
    } while (iVar8 != 0);
  }
  psVar7 = psVar6 + -1;
  if (*(char *)((int)psVar6 + -1) < '5') {
    if (psVar7 < psVar1) {
LAB_10009099:
      *param_6 = 0;
      *(char *)psVar1 = '0';
      *(undefined1 *)(param_6 + 1) = 0x20;
      *(undefined1 *)((int)param_6 + 3) = 1;
      *(undefined1 *)((int)param_6 + 5) = 0;
      return 1;
    }
    do {
      if ((char)*psVar7 != '0') break;
      psVar7 = (short *)((int)psVar7 + -1);
    } while (psVar1 <= psVar7);
    if (psVar7 < psVar1) goto LAB_10009099;
    goto LAB_1000906b;
  }
  if (psVar7 < psVar1) {
LAB_10009065:
    *param_6 = *param_6 + 1;
    psVar7 = (short *)((int)psVar7 + 1);
  }
  else {
    do {
      if ((char)*psVar7 != '9') break;
      *(char *)psVar7 = '0';
      psVar7 = (short *)((int)psVar7 + -1);
    } while (psVar1 <= psVar7);
    if (psVar7 < psVar1) goto LAB_10009065;
  }
  *(char *)psVar7 = (char)*psVar7 + '\x01';
LAB_1000906b:
  cVar3 = ((char)psVar7 - (char)param_6) + -3;
  *(char *)((int)param_6 + 3) = cVar3;
  *(undefined1 *)(cVar3 + 4 + (int)param_6) = 0;
  return local_1c;
}



/* ==== __fcloseall @ 100090c0 ==== 
 * signature: int __cdecl __fcloseall(void)
 * body: 100090c0-10009157
 * note: Library Function - Single Match  __fcloseall  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fcloseall
   
   Library: Visual Studio 1998 Release */

int __cdecl __fcloseall(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar3 = 3;
  __lock(2);
  if (3 < DAT_10011550) {
    iVar4 = 0xc;
    do {
      _File = *(FILE **)(DAT_10010544 + iVar4);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar2 = iVar2 + 1;
          }
        }
        if (0x4f < iVar4) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_10010544 + iVar4) + 0x20));
          _free(*(void **)(DAT_10010544 + iVar4));
          *(undefined4 *)(DAT_10010544 + iVar4) = 0;
        }
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_10011550);
  }
  FUN_100044a0(2);
  return iVar2;
}



/* ==== __fflush_lk @ 10009160 ==== 
 * signature: int __cdecl __fflush_lk(FILE * param_1)
 * body: 10009160-1000919b
 * note: Library Function - Single Match  __fflush_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fflush_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fflush_lk(FILE *param_1)

{
  int iVar1;
  
  iVar1 = __flush(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1->_flag & 0x4000) != 0) {
    iVar1 = __commit(param_1->_file);
    return (iVar1 == 0) - 1;
  }
  return 0;
}



/* ==== __flush @ 100091a0 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 100091a0-10009203
 * note: Library Function - Single Match  __flush  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __flush
   
   Library: Visual Studio 1998 Release */

int __cdecl __flush(FILE *_File)

{
  uint uVar1;
  uint _MaxCharCount;
  int iVar2;
  
  iVar2 = 0;
  if ((((byte)_File->_flag & 3) == 2) && ((_File->_flag & 0x108U) != 0)) {
    _MaxCharCount = (int)_File->_ptr - (int)_File->_base;
    if (0 < (int)_MaxCharCount) {
      uVar1 = __write(_File->_file,_File->_base,_MaxCharCount);
      if (uVar1 == _MaxCharCount) {
        if ((_File->_flag & 0x80U) != 0) {
          _File->_flag = _File->_flag & 0xfffffffd;
        }
      }
      else {
        _File->_flag = _File->_flag | 0x20;
        iVar2 = -1;
      }
    }
  }
  _File->_ptr = _File->_base;
  _File->_cnt = 0;
  return iVar2;
}



/* ==== FUN_10009210 @ 10009210 ==== 
 * signature: undefined __stdcall FUN_10009210(void)
 * body: 10009210-10009210
 */

void FUN_10009210(void)

{
  flsall(1);
  return;
}



/* ==== FUN_10009212 @ 10009212 ==== 
 * signature: undefined FUN_10009212(void)
 * body: 10009212-1000921a
 */

void FUN_10009212(void)

{
  int unaff_retaddr;
  
  flsall(unaff_retaddr);
  return;
}



/* ==== FUN_1000921b @ 1000921b ==== 
 * signature: undefined FUN_1000921b(void)
 * body: 1000921b-1000921b
 */

void FUN_1000921b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000921c @ 1000921c ==== 
 * signature: undefined FUN_1000921c(void)
 * body: 1000921c-1000921c
 */

void FUN_1000921c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000921d @ 1000921d ==== 
 * signature: undefined FUN_1000921d(void)
 * body: 1000921d-1000921d
 */

void FUN_1000921d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000921e @ 1000921e ==== 
 * signature: undefined FUN_1000921e(void)
 * body: 1000921e-1000921e
 */

void FUN_1000921e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000921f @ 1000921f ==== 
 * signature: undefined FUN_1000921f(void)
 * body: 1000921f-1000921f
 */

void FUN_1000921f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== flsall @ 10009220 ==== 
 * signature: int __cdecl flsall(int param_1)
 * body: 10009220-100092ea
 * note: Library Function - Single Match  _flsall  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _flsall
   
   Library: Visual Studio 1998 Release */

int __cdecl flsall(int param_1)

{
  void *_File;
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int _Index;
  int local_4;
  
  iVar3 = 0;
  _Index = 0;
  local_4 = 0;
  __lock(2);
  if (0 < DAT_10011550) {
    iVar4 = 0;
    do {
      _File = *(void **)(DAT_10010544 + iVar4);
      if ((_File != (void *)0x0) && ((*(byte *)((int)_File + 0xc) & 0x83) != 0)) {
        FID_conflict___lock_file2(_Index,_File);
        pFVar1 = *(FILE **)(DAT_10010544 + iVar4);
        if ((pFVar1->_flag & 0x83U) != 0) {
          if (param_1 == 1) {
            iVar2 = __fflush_lk(pFVar1);
            if (iVar2 != -1) {
              iVar3 = iVar3 + 1;
            }
          }
          else if (((param_1 == 0) && ((pFVar1->_flag & 2U) != 0)) &&
                  (iVar2 = __fflush_lk(pFVar1), iVar2 == -1)) {
            local_4 = -1;
          }
        }
        FID_conflict___lock_file2(_Index,*(void **)(DAT_10010544 + iVar4));
      }
      iVar4 = iVar4 + 4;
      _Index = _Index + 1;
    } while (_Index < DAT_10011550);
  }
  FUN_100044a0(2);
  if (param_1 != 1) {
    iVar3 = local_4;
  }
  return iVar3;
}



/* ==== FUN_100092f0 @ 100092f0 ==== 
 * signature: undefined4 __cdecl FUN_100092f0(undefined4 param_1)
 * body: 100092f0-1000937b
 */

undefined4 __cdecl FUN_100092f0(undefined4 param_1)

{
  size_t sVar1;
  void *pvVar2;
  
  FID_conflict___lockexit();
  sVar1 = __msize(DAT_1001166c);
  if (sVar1 < (uint)((int)DAT_10011668 + (4 - (int)DAT_1001166c))) {
    sVar1 = __msize(DAT_1001166c);
    pvVar2 = _realloc(DAT_1001166c,sVar1 + 0x10);
    if (pvVar2 == (void *)0x0) {
      FID_conflict___lockexit();
      return 0;
    }
    DAT_10011668 = (undefined4 *)
                   (((int)DAT_10011668 - (int)DAT_1001166c & 0xfffffffcU) + (int)pvVar2);
    DAT_1001166c = pvVar2;
  }
  *DAT_10011668 = param_1;
  DAT_10011668 = DAT_10011668 + 1;
  FID_conflict___lockexit();
  return param_1;
}



/* ==== FUN_1000937c @ 1000937c ==== 
 * signature: undefined FUN_1000937c(void)
 * body: 1000937c-1000937c
 */

void FUN_1000937c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000937d @ 1000937d ==== 
 * signature: undefined FUN_1000937d(void)
 * body: 1000937d-1000937d
 */

void FUN_1000937d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000937e @ 1000937e ==== 
 * signature: undefined FUN_1000937e(void)
 * body: 1000937e-1000937e
 */

void FUN_1000937e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000937f @ 1000937f ==== 
 * signature: undefined FUN_1000937f(void)
 * body: 1000937f-1000937f
 */

void FUN_1000937f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009380 @ 10009380 ==== 
 * signature: int __stdcall FUN_10009380(undefined4 param_1)
 * body: 10009380-10009380
 */

int FUN_10009380(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_100092f0(param_1);
  return -(uint)(iVar1 == 0);
}



/* ==== FUN_10009384 @ 10009384 ==== 
 * signature: undefined FUN_10009384(void)
 * body: 10009384-10009392
 */

int FUN_10009384(void)

{
  undefined4 in_EAX;
  int iVar1;
  
  iVar1 = FUN_100092f0(in_EAX);
  return -(uint)(iVar1 == 0);
}



/* ==== FUN_10009393 @ 10009393 ==== 
 * signature: undefined FUN_10009393(void)
 * body: 10009393-10009393
 */

void FUN_10009393(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009394 @ 10009394 ==== 
 * signature: undefined FUN_10009394(void)
 * body: 10009394-10009394
 */

void FUN_10009394(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009395 @ 10009395 ==== 
 * signature: undefined FUN_10009395(void)
 * body: 10009395-10009395
 */

void FUN_10009395(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009396 @ 10009396 ==== 
 * signature: undefined FUN_10009396(void)
 * body: 10009396-10009396
 */

void FUN_10009396(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009397 @ 10009397 ==== 
 * signature: undefined FUN_10009397(void)
 * body: 10009397-10009397
 */

void FUN_10009397(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009398 @ 10009398 ==== 
 * signature: undefined FUN_10009398(void)
 * body: 10009398-10009398
 */

void FUN_10009398(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009399 @ 10009399 ==== 
 * signature: undefined FUN_10009399(void)
 * body: 10009399-10009399
 */

void FUN_10009399(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000939a @ 1000939a ==== 
 * signature: undefined FUN_1000939a(void)
 * body: 1000939a-1000939a
 */

void FUN_1000939a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000939b @ 1000939b ==== 
 * signature: undefined FUN_1000939b(void)
 * body: 1000939b-1000939b
 */

void FUN_1000939b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000939c @ 1000939c ==== 
 * signature: undefined FUN_1000939c(void)
 * body: 1000939c-1000939c
 */

void FUN_1000939c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000939d @ 1000939d ==== 
 * signature: undefined FUN_1000939d(void)
 * body: 1000939d-1000939d
 */

void FUN_1000939d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000939e @ 1000939e ==== 
 * signature: undefined FUN_1000939e(void)
 * body: 1000939e-1000939e
 */

void FUN_1000939e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000939f @ 1000939f ==== 
 * signature: undefined FUN_1000939f(void)
 * body: 1000939f-1000939f
 */

void FUN_1000939f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100093a0 @ 100093a0 ==== 
 * signature: undefined __stdcall FUN_100093a0(void)
 * body: 100093a0-100093d5
 */

void FUN_100093a0(void)

{
  DAT_1001166c = _malloc(0x80);
  if (DAT_1001166c == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_1001166c = 0;
  DAT_10011668 = DAT_1001166c;
  return;
}



/* ==== _abort @ 100093e0 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 100093e0-100093fa
 * note: Library Function - Single Match  _abort  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100093fb-100093fe
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 1998 Release */

void __cdecl _abort(void)

{
  __NMSG_WRITE(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



/* ==== __dosmaperr @ 10009400 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 10009400-10009472
 * note: Library Function - Single Match  __dosmaperr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __dosmaperr
   
   Library: Visual Studio 1998 Release */

void __cdecl __dosmaperr(ulong param_1)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = FUN_10009490();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_1000f468;
  do {
    if (*puVar1 == param_1) {
      piVar2 = FUN_10009480();
      *piVar2 = *(int *)(iVar3 * 8 + 0x1000f46c);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar1 < &DAT_1000f5d0);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar2 = FUN_10009480();
    *piVar2 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    piVar2 = FUN_10009480();
    *piVar2 = 8;
    return;
  }
  piVar2 = FUN_10009480();
  *piVar2 = 0x16;
  return;
}



/* ==== FUN_10009480 @ 10009480 ==== 
 * signature: int * __stdcall FUN_10009480(void)
 * body: 10009480-10009488
 */

int * FUN_10009480(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}



/* ==== FUN_10009490 @ 10009490 ==== 
 * signature: ulong * __stdcall FUN_10009490(void)
 * body: 10009490-10009498
 */

ulong * FUN_10009490(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}



/* ==== FUN_100094a0 @ 100094a0 ==== 
 * signature: undefined4 __stdcall FUN_100094a0(void)
 * body: 100094a0-1000954b
 */

undefined4 FUN_100094a0(void)

{
  undefined4 *_Memory;
  uint uVar1;
  
  if (DAT_1000f2b4 == 0) {
    PTR_PTR_1000febc = (undefined *)&PTR_DAT_1000fe10;
    FUN_100098d0(DAT_1000f5d0);
    _free(DAT_1000f5d0);
    DAT_1000f5d0 = (undefined4 *)0x0;
    return 0;
  }
  _Memory = _calloc(1,0xac);
  if (_Memory == (undefined4 *)0x0) {
    return 1;
  }
  uVar1 = __get_lc_time((LCTYPE)_Memory);
  if (uVar1 != 0) {
    FUN_100098d0(_Memory);
    _free(_Memory);
    return 1;
  }
  PTR_PTR_1000febc = (undefined *)_Memory;
  FUN_100098d0(DAT_1000f5d0);
  _free(DAT_1000f5d0);
  DAT_1000f5d0 = _Memory;
  return 0;
}



/* ==== __get_lc_time @ 10009550 ==== 
 * signature: uint __cdecl __get_lc_time(LCTYPE param_1)
 * body: 10009550-100098c3
 * note: Library Function - Single Match  __get_lc_time  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __get_lc_time
   
   Library: Visual Studio 1998 Release */

uint __cdecl __get_lc_time(LCTYPE param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  void *unaff_EBP;
  
  uVar43 = (uint)DAT_1000f610;
  uVar40 = (uint)DAT_1000f60e;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x31,param_1 + 4,unaff_EBP);
  uVar2 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x32,param_1 + 8,unaff_EBP);
  uVar3 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x33,param_1 + 0xc,unaff_EBP);
  uVar4 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x34,param_1 + 0x10,unaff_EBP);
  uVar5 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x35,param_1 + 0x14,unaff_EBP);
  uVar6 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x36,param_1 + 0x18,unaff_EBP);
  uVar7 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x37,param_1,unaff_EBP);
  uVar8 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2a,param_1 + 0x20,unaff_EBP);
  uVar9 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2b,param_1 + 0x24,unaff_EBP);
  uVar10 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2c,param_1 + 0x28,unaff_EBP);
  uVar11 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2d,param_1 + 0x2c,unaff_EBP);
  uVar12 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2e,param_1 + 0x30,unaff_EBP);
  uVar13 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2f,param_1 + 0x34,unaff_EBP);
  uVar14 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x30,param_1 + 0x1c,unaff_EBP);
  uVar15 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x44,param_1 + 0x38,unaff_EBP);
  uVar16 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x45,param_1 + 0x3c,unaff_EBP);
  uVar17 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x46,param_1 + 0x40,unaff_EBP);
  uVar18 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x47,param_1 + 0x44,unaff_EBP);
  uVar19 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x48,param_1 + 0x48,unaff_EBP);
  uVar20 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x49,param_1 + 0x4c,unaff_EBP);
  uVar21 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4a,param_1 + 0x50,unaff_EBP);
  uVar22 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4b,param_1 + 0x54,unaff_EBP);
  uVar23 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4c,param_1 + 0x58,unaff_EBP);
  uVar24 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4d,param_1 + 0x5c,unaff_EBP);
  uVar25 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4e,param_1 + 0x60,unaff_EBP);
  uVar26 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4f,param_1 + 100,unaff_EBP);
  uVar27 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x38,param_1 + 0x68,unaff_EBP);
  uVar28 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x39,param_1 + 0x6c,unaff_EBP);
  uVar29 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3a,param_1 + 0x70,unaff_EBP);
  uVar30 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3b,param_1 + 0x74,unaff_EBP);
  uVar31 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3c,param_1 + 0x78,unaff_EBP);
  uVar32 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3d,param_1 + 0x7c,unaff_EBP);
  uVar33 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3e,param_1 + 0x80,unaff_EBP);
  uVar34 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3f,param_1 + 0x84,unaff_EBP);
  uVar35 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x40,param_1 + 0x88,unaff_EBP);
  uVar36 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x41,param_1 + 0x8c,unaff_EBP);
  uVar37 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x42,param_1 + 0x90,unaff_EBP);
  uVar38 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x43,param_1 + 0x94,unaff_EBP);
  uVar39 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x28,param_1 + 0x98,unaff_EBP);
  uVar40 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x29,param_1 + 0x9c,unaff_EBP);
  uVar41 = ___getlocaleinfo((_locale_t)0x1,uVar43,(LPCWSTR)0x1f,param_1 + 0xa0,unaff_EBP);
  uVar42 = ___getlocaleinfo((_locale_t)0x1,uVar43,(LPCWSTR)0x20,param_1 + 0xa4,unaff_EBP);
  uVar43 = storeTimeFmt(uVar43,param_1);
  return uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 |
         uVar12 | uVar13 | uVar14 | uVar15 | uVar16 | uVar17 | uVar18 | uVar19 | uVar20 | uVar21 |
         uVar22 | uVar23 | uVar24 | uVar25 | uVar26 | uVar27 | uVar28 | uVar29 | uVar30 | uVar31 |
         uVar32 | uVar33 | uVar34 | uVar35 | uVar36 | uVar37 | uVar38 | uVar39 | uVar40 | uVar41 |
         uVar42 | uVar43;
}



/* ==== FUN_100098d0 @ 100098d0 ==== 
 * signature: undefined __cdecl FUN_100098d0(undefined4 * param_1)
 * body: 100098d0-10009b02
 */

void __cdecl FUN_100098d0(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    _free((void *)param_1[1]);
    _free((void *)param_1[2]);
    _free((void *)param_1[3]);
    _free((void *)param_1[4]);
    _free((void *)param_1[5]);
    _free((void *)param_1[6]);
    _free((void *)*param_1);
    _free((void *)param_1[8]);
    _free((void *)param_1[9]);
    _free((void *)param_1[10]);
    _free((void *)param_1[0xb]);
    _free((void *)param_1[0xc]);
    _free((void *)param_1[0xd]);
    _free((void *)param_1[7]);
    _free((void *)param_1[0xe]);
    _free((void *)param_1[0xf]);
    _free((void *)param_1[0x10]);
    _free((void *)param_1[0x11]);
    _free((void *)param_1[0x12]);
    _free((void *)param_1[0x13]);
    _free((void *)param_1[0x14]);
    _free((void *)param_1[0x15]);
    _free((void *)param_1[0x16]);
    _free((void *)param_1[0x17]);
    _free((void *)param_1[0x18]);
    _free((void *)param_1[0x19]);
    _free((void *)param_1[0x1a]);
    _free((void *)param_1[0x1b]);
    _free((void *)param_1[0x1c]);
    _free((void *)param_1[0x1d]);
    _free((void *)param_1[0x1e]);
    _free((void *)param_1[0x1f]);
    _free((void *)param_1[0x20]);
    _free((void *)param_1[0x21]);
    _free((void *)param_1[0x22]);
    _free((void *)param_1[0x23]);
    _free((void *)param_1[0x24]);
    _free((void *)param_1[0x25]);
    _free((void *)param_1[0x26]);
    _free((void *)param_1[0x27]);
    _free((void *)param_1[0x28]);
    _free((void *)param_1[0x29]);
    _free((void *)param_1[0x2a]);
  }
  return;
}



/* ==== storeTimeFmt @ 10009b10 ==== 
 * signature: uint __cdecl storeTimeFmt(int param_1, int param_2)
 * body: 10009b10-10009c02
 * note: Library Function - Single Match  _storeTimeFmt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _storeTimeFmt
   
   Library: Visual Studio 1998 Release */

uint __cdecl storeTimeFmt(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  char *pcVar6;
  char *pcVar7;
  void *unaff_EDI;
  char *local_c;
  int local_8;
  int local_4;
  
  local_4 = 0;
  local_8 = 0;
  uVar2 = ___getlocaleinfo((_locale_t)0x0,param_1,(LPCWSTR)0x23,(LCTYPE)&local_4,unaff_EDI);
  uVar3 = ___getlocaleinfo((_locale_t)0x0,param_1,(LPCWSTR)0x25,(LCTYPE)&local_8,unaff_EDI);
  uVar4 = ___getlocaleinfo((_locale_t)0x1,param_1,(LPCWSTR)0x1e,(LCTYPE)&local_c,unaff_EDI);
  uVar4 = uVar2 | uVar3 | uVar4;
  if (uVar4 != 0) {
    return uVar4;
  }
  puVar5 = _malloc(0xd);
  *(undefined1 **)(param_2 + 0xa8) = puVar5;
  if (local_4 == 0) {
    *puVar5 = 0x68;
    pcVar7 = puVar5 + 1;
    if (local_8 == 0) goto LAB_10009bab;
    *pcVar7 = 'h';
  }
  else {
    *puVar5 = 0x48;
    pcVar7 = puVar5 + 1;
    if (local_8 == 0) goto LAB_10009bab;
    *pcVar7 = 'H';
  }
  pcVar7 = puVar5 + 2;
LAB_10009bab:
  cVar1 = *local_c;
  pcVar6 = local_c;
  while (cVar1 != '\0') {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    *pcVar7 = cVar1;
    pcVar7 = pcVar7 + 1;
    cVar1 = *pcVar6;
  }
  *pcVar7 = 'm';
  pcVar6 = pcVar7 + 1;
  if (local_8 != 0) {
    *pcVar6 = 'm';
    pcVar6 = pcVar7 + 2;
  }
  cVar1 = *local_c;
  pcVar7 = local_c;
  while (cVar1 != '\0') {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    *pcVar6 = cVar1;
    pcVar6 = pcVar6 + 1;
    cVar1 = *pcVar7;
  }
  *pcVar6 = 's';
  pcVar6[1] = 's';
  pcVar6[2] = '\0';
  _free(local_c);
  return 0;
}



/* ==== ___init_numeric @ 10009c10 ==== 
 * signature: int __cdecl ___init_numeric(threadlocinfo * _LocInfo)
 * body: 10009c10-10009e25
 * note: Library Function - Single Match  ___init_numeric  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___init_numeric
   
   Library: Visual Studio 1998 Release */

int __cdecl ___init_numeric(threadlocinfo *_LocInfo)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  void *unaff_EDI;
  uint _Lc_type;
  
  _Lc_type = (uint)DAT_1000f60a;
  if (DAT_1000f2b0 != 0) {
    iVar1 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xe,0x1000f5d4,unaff_EDI);
    iVar2 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xf,0x1000f5d8,unaff_EDI);
    iVar3 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0x10,0x1000f5dc,unaff_EDI);
    fix_grouping(DAT_1000f5dc);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      _free(DAT_1000f5d4);
      _free(DAT_1000f5d8);
      _free(DAT_1000f5dc);
      DAT_1000f5d4 = (void *)0x0;
      DAT_1000f5d8 = (void *)0x0;
      DAT_1000f5dc = (char *)0x0;
      return -1;
    }
    if (*(undefined **)PTR_PTR_1000ff00 != &DAT_1000fec8) {
      _free(*(undefined **)PTR_PTR_1000ff00);
      _free(*(void **)(PTR_PTR_1000ff00 + 4));
      _free(*(void **)(PTR_PTR_1000ff00 + 8));
    }
    *(void **)PTR_PTR_1000ff00 = DAT_1000f5d4;
    *(void **)(PTR_PTR_1000ff00 + 4) = DAT_1000f5d8;
    *(char **)(PTR_PTR_1000ff00 + 8) = DAT_1000f5dc;
    _DAT_1000e524 = 1;
    DAT_1000e520 = **(undefined1 **)PTR_PTR_1000ff00;
    return 0;
  }
  _free(DAT_1000f5d4);
  _free(DAT_1000f5d8);
  _free(DAT_1000f5dc);
  DAT_1000f5d4 = (void *)0x0;
  DAT_1000f5d8 = (void *)0x0;
  DAT_1000f5dc = (char *)0x0;
  pvVar4 = _malloc(2);
  *(void **)PTR_PTR_1000ff00 = pvVar4;
  if (*(undefined2 **)PTR_PTR_1000ff00 == (undefined2 *)0x0) {
    return -1;
  }
  **(undefined2 **)PTR_PTR_1000ff00 = 0x2e;
  pvVar4 = _malloc(2);
  *(void **)(PTR_PTR_1000ff00 + 4) = pvVar4;
  if (*(undefined1 **)(PTR_PTR_1000ff00 + 4) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_1000ff00 + 4) = 0;
  pvVar4 = _malloc(2);
  *(void **)(PTR_PTR_1000ff00 + 8) = pvVar4;
  if (*(undefined1 **)(PTR_PTR_1000ff00 + 8) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_1000ff00 + 8) = 0;
  _DAT_1000e524 = 1;
  DAT_1000e520 = **(undefined1 **)PTR_PTR_1000ff00;
  return 0;
}



/* ==== fix_grouping @ 10009e30 ==== 
 * signature: undefined __cdecl fix_grouping(char * param_1)
 * body: 10009e30-10009e72
 * note: Library Function - Single Match  _fix_grouping  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fix_grouping
   
   Library: Visual Studio 1998 Release */

void __cdecl fix_grouping(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  cVar2 = *param_1;
  do {
    if (cVar2 == '\0') {
      return;
    }
    while( true ) {
      while ((cVar2 = *param_1, '/' < cVar2 && (cVar2 < ':'))) {
        *param_1 = cVar2 + -0x30;
        param_1 = param_1 + 1;
        if (*param_1 == '\0') {
          return;
        }
      }
      pcVar3 = param_1;
      if (cVar2 != ';') break;
      do {
        pcVar1 = pcVar3 + 1;
        *pcVar3 = *pcVar1;
        pcVar3 = pcVar1;
      } while (*pcVar1 != '\0');
      if (*param_1 == '\0') {
        return;
      }
    }
    param_1 = param_1 + 1;
    cVar2 = *param_1;
  } while( true );
}



/* ==== FUN_10009f44 @ 10009f44 ==== 
 * signature: undefined4 __fastcall FUN_10009f44(undefined * param_1)
 * body: 10009f44-10009f6e
 */

undefined4 __fastcall FUN_10009f44(undefined *param_1)

{
  int unaff_retaddr;
  
  PTR_DAT_1000fed8 = param_1;
  FUN_1000a110(unaff_retaddr);
  _free(DAT_1000f5e0);
  DAT_1000f5e0 = (void *)0x0;
  return 0;
}



/* ==== FUN_10009f6f @ 10009f6f ==== 
 * signature: undefined FUN_10009f6f(void)
 * body: 10009f6f-10009f6f
 */

void FUN_10009f6f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009f70 @ 10009f70 ==== 
 * signature: undefined FUN_10009f70(void)
 * body: 10009f70-1000a0be
 */

uint FUN_10009f70(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  void *unaff_EBP;
  void *unaff_EDI;
  
  uVar15 = (uint)DAT_1000f604;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000015,param_1 + 0xc,unaff_EBP);
  uVar2 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000014,param_1 + 0x10,unaff_EBP);
  uVar3 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000016,param_1 + 0x14,unaff_EBP);
  uVar4 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000017,param_1 + 0x18,unaff_EBP);
  uVar5 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000018,param_1 + 0x1cU,unaff_EBP);
  FUN_1000a0c0(*(char **)(param_1 + 0x1cU));
  uVar6 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000050,param_1 + 0x20,unaff_EDI);
  uVar7 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000051,param_1 + 0x24,unaff_EDI);
  uVar8 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_0000001a,param_1 + 0x28,unaff_EDI);
  uVar9 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000019,param_1 + 0x29,unaff_EDI);
  uVar10 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000054,param_1 + 0x2a,unaff_EDI);
  uVar11 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000055,param_1 + 0x2b,unaff_EDI);
  uVar12 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000056,param_1 + 0x2c,unaff_EDI);
  uVar13 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000057,param_1 + 0x2d,unaff_EDI);
  uVar14 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000052,param_1 + 0x2e,unaff_EDI);
  uVar15 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000053,param_1 + 0x2f,unaff_EDI);
  return uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 |
         uVar12 | uVar13 | uVar14 | uVar15;
}



/* ==== FUN_1000a0bf @ 1000a0bf ==== 
 * signature: undefined FUN_1000a0bf(void)
 * body: 1000a0bf-1000a0bf
 */

void FUN_1000a0bf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a0c0 @ 1000a0c0 ==== 
 * signature: undefined __stdcall FUN_1000a0c0(char * param_1)
 * body: 1000a0c0-1000a0c0
 */

void FUN_1000a0c0(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  cVar2 = *param_1;
  do {
    if (cVar2 == '\0') {
      return;
    }
    while( true ) {
      while ((cVar2 = *param_1, '/' < cVar2 && (cVar2 < ':'))) {
        *param_1 = cVar2 + -0x30;
        param_1 = param_1 + 1;
        if (*param_1 == '\0') {
          return;
        }
      }
      pcVar3 = param_1;
      if (cVar2 != ';') break;
      do {
        pcVar1 = pcVar3 + 1;
        *pcVar3 = *pcVar1;
        pcVar3 = pcVar1;
      } while (*pcVar1 != '\0');
      if (*param_1 == '\0') {
        return;
      }
    }
    param_1 = param_1 + 1;
    cVar2 = *param_1;
  } while( true );
}



/* ==== FUN_1000a0c4 @ 1000a0c4 ==== 
 * signature: undefined FUN_1000a0c4(void)
 * body: 1000a0c4-1000a102
 */

void __fastcall FUN_1000a0c4(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  cVar2 = *param_2;
  do {
    if (cVar2 == '\0') {
      return;
    }
    while( true ) {
      while ((cVar2 = *param_2, '/' < cVar2 && (cVar2 < ':'))) {
        *param_2 = cVar2 + -0x30;
        param_2 = param_2 + 1;
        if (*param_2 == '\0') {
          return;
        }
      }
      pcVar3 = param_2;
      if (cVar2 != ';') break;
      do {
        pcVar1 = pcVar3 + 1;
        *pcVar3 = *pcVar1;
        pcVar3 = pcVar1;
      } while (*pcVar1 != '\0');
      if (*param_2 == '\0') {
        return;
      }
    }
    param_2 = param_2 + 1;
    cVar2 = *param_2;
  } while( true );
}



/* ==== FUN_1000a103 @ 1000a103 ==== 
 * signature: undefined FUN_1000a103(void)
 * body: 1000a103-1000a103
 */

void FUN_1000a103(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a104 @ 1000a104 ==== 
 * signature: undefined FUN_1000a104(void)
 * body: 1000a104-1000a104
 */

void FUN_1000a104(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a105 @ 1000a105 ==== 
 * signature: undefined FUN_1000a105(void)
 * body: 1000a105-1000a105
 */

void FUN_1000a105(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a106 @ 1000a106 ==== 
 * signature: undefined FUN_1000a106(void)
 * body: 1000a106-1000a106
 */

void FUN_1000a106(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a107 @ 1000a107 ==== 
 * signature: undefined FUN_1000a107(void)
 * body: 1000a107-1000a107
 */

void FUN_1000a107(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a108 @ 1000a108 ==== 
 * signature: undefined FUN_1000a108(void)
 * body: 1000a108-1000a108
 */

void FUN_1000a108(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a109 @ 1000a109 ==== 
 * signature: undefined FUN_1000a109(void)
 * body: 1000a109-1000a109
 */

void FUN_1000a109(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a10a @ 1000a10a ==== 
 * signature: undefined FUN_1000a10a(void)
 * body: 1000a10a-1000a10a
 */

void FUN_1000a10a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a10b @ 1000a10b ==== 
 * signature: undefined FUN_1000a10b(void)
 * body: 1000a10b-1000a10b
 */

void FUN_1000a10b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a10c @ 1000a10c ==== 
 * signature: undefined FUN_1000a10c(void)
 * body: 1000a10c-1000a10c
 */

void FUN_1000a10c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a10d @ 1000a10d ==== 
 * signature: undefined FUN_1000a10d(void)
 * body: 1000a10d-1000a10d
 */

void FUN_1000a10d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a10e @ 1000a10e ==== 
 * signature: undefined FUN_1000a10e(void)
 * body: 1000a10e-1000a10e
 */

void FUN_1000a10e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a10f @ 1000a10f ==== 
 * signature: undefined FUN_1000a10f(void)
 * body: 1000a10f-1000a10f
 */

void FUN_1000a10f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a110 @ 1000a110 ==== 
 * signature: undefined __stdcall FUN_1000a110(int param_1)
 * body: 1000a110-1000a110
 */

void FUN_1000a110(int param_1)

{
  if ((param_1 != 0) && (*(undefined **)(param_1 + 0xc) != &DAT_1000fecc)) {
    _free(*(undefined **)(param_1 + 0xc));
    _free(*(void **)(param_1 + 0x10));
    _free(*(void **)(param_1 + 0x14));
    _free(*(void **)(param_1 + 0x18));
    _free(*(void **)(param_1 + 0x1c));
    _free(*(void **)(param_1 + 0x20));
    _free(*(void **)(param_1 + 0x24));
  }
  return;
}



/* ==== FUN_1000a111 @ 1000a111 ==== 
 * signature: undefined FUN_1000a111(void)
 * body: 1000a111-1000a175
 */

void FUN_1000a111(undefined4 param_1,int param_2)

{
  if ((param_2 != 0) && (*(undefined **)(param_2 + 0xc) != &DAT_1000fecc)) {
    _free(*(undefined **)(param_2 + 0xc));
    _free(*(void **)(param_2 + 0x10));
    _free(*(void **)(param_2 + 0x14));
    _free(*(void **)(param_2 + 0x18));
    _free(*(void **)(param_2 + 0x1c));
    _free(*(void **)(param_2 + 0x20));
    _free(*(void **)(param_2 + 0x24));
  }
  return;
}



/* ==== FUN_1000a176 @ 1000a176 ==== 
 * signature: undefined FUN_1000a176(void)
 * body: 1000a176-1000a176
 */

void FUN_1000a176(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a177 @ 1000a177 ==== 
 * signature: undefined FUN_1000a177(void)
 * body: 1000a177-1000a177
 */

void FUN_1000a177(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a178 @ 1000a178 ==== 
 * signature: undefined FUN_1000a178(void)
 * body: 1000a178-1000a178
 */

void FUN_1000a178(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a179 @ 1000a179 ==== 
 * signature: undefined FUN_1000a179(void)
 * body: 1000a179-1000a179
 */

void FUN_1000a179(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a17a @ 1000a17a ==== 
 * signature: undefined FUN_1000a17a(void)
 * body: 1000a17a-1000a17a
 */

void FUN_1000a17a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a17b @ 1000a17b ==== 
 * signature: undefined FUN_1000a17b(void)
 * body: 1000a17b-1000a17b
 */

void FUN_1000a17b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a17c @ 1000a17c ==== 
 * signature: undefined FUN_1000a17c(void)
 * body: 1000a17c-1000a17c
 */

void FUN_1000a17c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a17d @ 1000a17d ==== 
 * signature: undefined FUN_1000a17d(void)
 * body: 1000a17d-1000a17d
 */

void FUN_1000a17d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a17e @ 1000a17e ==== 
 * signature: undefined FUN_1000a17e(void)
 * body: 1000a17e-1000a17e
 */

void FUN_1000a17e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a17f @ 1000a17f ==== 
 * signature: undefined FUN_1000a17f(void)
 * body: 1000a17f-1000a17f
 */

void FUN_1000a17f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== ___init_ctype @ 1000a180 ==== 
 * signature: int __cdecl ___init_ctype(threadlocinfo * _LocInfo)
 * body: 1000a180-1000a42b
 * note: Library Function - Single Match  ___init_ctype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___init_ctype
   
   Library: Visual Studio 1998 Release */

int __cdecl ___init_ctype(threadlocinfo *_LocInfo)

{
  byte bVar1;
  int iVar2;
  undefined2 *_Memory;
  undefined2 *_Memory_00;
  BOOL BVar3;
  uint uVar4;
  undefined1 *puVar5;
  LPCWSTR pWVar6;
  undefined2 *puVar7;
  BYTE *pBVar8;
  void *unaff_EBP;
  undefined1 *_Memory_01;
  LPCWSTR local_18;
  _cpinfo local_14;
  
  _Memory_01 = (undefined1 *)0x0;
  local_18 = (LPCWSTR)0x0;
  if (DAT_1000f2a8 == 0) {
    PTR_DAT_1000e528 = &DAT_1000e532;
    PTR_DAT_1000e52c = &DAT_1000e532;
    _free(DAT_1000f5e4);
    _free(DAT_1000f5e8);
    DAT_1000f5e4 = (undefined2 *)0x0;
    DAT_1000f5e8 = (undefined2 *)0x0;
    return 0;
  }
  if ((DAT_1000f2b8 != 0) ||
     (iVar2 = ___getlocaleinfo((_locale_t)0x0,(uint)DAT_1000f5fc,(LPCWSTR)0xb,0x1000f2b8,unaff_EBP),
     _Memory_00 = (undefined2 *)local_14.MaxCharSize, _Memory = (undefined2 *)local_14.MaxCharSize,
     iVar2 == 0)) {
    _Memory = _malloc(0x202);
    _Memory_00 = _malloc(0x202);
    _Memory_01 = _malloc(0x101);
    local_18 = _malloc(0x202);
    if ((_Memory != (undefined2 *)0x0) &&
       (((_Memory_00 != (undefined2 *)0x0 && (_Memory_01 != (undefined1 *)0x0)) &&
        (local_18 != (LPCWSTR)0x0)))) {
      iVar2 = 0;
      puVar5 = _Memory_01;
      do {
        *puVar5 = (char)iVar2;
        puVar5 = puVar5 + 1;
        iVar2 = iVar2 + 1;
      } while (iVar2 < 0x100);
      BVar3 = GetCPInfo(DAT_1000f2b8,&local_14);
      if ((BVar3 != 0) && (local_14.MaxCharSize < (undefined2 *)0x3)) {
        DAT_1000e51c = local_14.MaxCharSize & 0xffff;
        if (1 < DAT_1000e51c) {
          pBVar8 = local_14.LeadByte;
          bVar1 = local_14.LeadByte[0];
          while ((bVar1 != 0 && (pBVar8[1] != 0))) {
            uVar4 = (uint)*pBVar8;
            if (uVar4 <= pBVar8[1]) {
              do {
                _Memory_01[uVar4] = 0;
                uVar4 = uVar4 + 1;
              } while ((int)uVar4 <= (int)(uint)pBVar8[1]);
            }
            pBVar8 = pBVar8 + 2;
            bVar1 = *pBVar8;
          }
        }
        BVar3 = ___crtGetStringTypeA
                          ((_locale_t)0x1,(DWORD)_Memory_01,(LPCSTR)0x100,(int)(_Memory + 1),
                           (LPWORD)0x0,0,(BOOL)unaff_EBP);
        if (BVar3 != 0) {
          *_Memory = 0;
          iVar2 = 0;
          pWVar6 = local_18;
          do {
            *pWVar6 = (WCHAR)iVar2;
            pWVar6 = pWVar6 + 1;
            iVar2 = iVar2 + 1;
          } while (iVar2 < 0x100);
          BVar3 = ___crtGetStringTypeW(1,local_18,0x100,_Memory_00 + 1,0,0);
          if (BVar3 != 0) {
            *_Memory_00 = 0;
            if (1 < (int)DAT_1000e51c) {
              pBVar8 = local_14.LeadByte;
              while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
                uVar4 = (uint)*pBVar8;
                if (uVar4 <= pBVar8[1]) {
                  puVar7 = _Memory + uVar4 + 1;
                  do {
                    *puVar7 = 0x8000;
                    puVar7 = puVar7 + 1;
                    uVar4 = uVar4 + 1;
                  } while ((int)uVar4 <= (int)(uint)pBVar8[1]);
                }
                pBVar8 = pBVar8 + 2;
                local_14.LeadByte[0] = *pBVar8;
              }
            }
            PTR_DAT_1000e528 = (undefined *)(_Memory + 1);
            PTR_DAT_1000e52c = (undefined *)(_Memory_00 + 1);
            if (DAT_1000f5e4 != (void *)0x0) {
              _free(DAT_1000f5e4);
            }
            DAT_1000f5e4 = _Memory;
            if (DAT_1000f5e8 != (void *)0x0) {
              _free(DAT_1000f5e8);
            }
            DAT_1000f5e8 = _Memory_00;
            _free(_Memory_01);
            _free(local_18);
            return 0;
          }
        }
      }
    }
  }
  _free(_Memory);
  _free(_Memory_00);
  _free(_Memory_01);
  _free(local_18);
  return 1;
}



/* ==== FUN_1000a430 @ 1000a430 ==== 
 * signature: undefined4 __stdcall FUN_1000a430(void)
 * body: 1000a430-1000a432
 */

undefined4 FUN_1000a430(void)

{
  return 0;
}



/* ==== _strcspn @ 1000a440 ==== 
 * signature: size_t __cdecl _strcspn(char * _Str, char * _Control)
 * body: 1000a440-1000a47d
 * note: Library Function - Single Match  _strcspn  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strcspn
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

size_t __cdecl _strcspn(char *_Str,char *_Control)

{
  byte bVar1;
  size_t sVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *_Control;
    if (bVar1 == 0) break;
    _Control = _Control + 1;
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  sVar2 = 0xffffffff;
  do {
    sVar2 = sVar2 + 1;
    bVar1 = *_Str;
    if (bVar1 == 0) {
      return sVar2;
    }
    _Str = _Str + 1;
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return sVar2;
}



/* ==== _strncmp @ 1000a480 ==== 
 * signature: int __cdecl _strncmp(char * _Str1, char * _Str2, size_t _MaxCount)
 * body: 1000a480-1000a4b7
 * note: Library Function - Single Match  _strncmp  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncmp
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl _strncmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  char cVar1;
  char cVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  uVar5 = 0;
  sVar3 = _MaxCount;
  pcVar6 = _Str1;
  if (_MaxCount != 0) {
    do {
      if (sVar3 == 0) break;
      sVar3 = sVar3 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar4 = _MaxCount - sVar3;
    do {
      pcVar6 = _Str2;
      pcVar7 = _Str1;
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      pcVar7 = _Str1 + 1;
      pcVar6 = _Str2 + 1;
      cVar2 = *_Str1;
      cVar1 = *_Str2;
      _Str2 = pcVar6;
      _Str1 = pcVar7;
    } while (cVar1 == cVar2);
    uVar5 = 0;
    if ((byte)pcVar6[-1] <= (byte)pcVar7[-1]) {
      if (pcVar6[-1] == pcVar7[-1]) {
        return 0;
      }
      uVar5 = 0xfffffffe;
    }
    uVar5 = ~uVar5;
  }
  return uVar5;
}



/* ==== _strpbrk @ 1000a4c0 ==== 
 * signature: char * __cdecl _strpbrk(char * _Str, char * _Control)
 * body: 1000a4c0-1000a4f9
 * note: Library Function - Single Match  _strpbrk  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strpbrk
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strpbrk(char *_Str,char *_Control)

{
  byte bVar1;
  byte *pbVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *_Control;
    if (bVar1 == 0) break;
    _Control = _Control + 1;
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  do {
    pbVar2 = (byte *)_Str;
    bVar1 = *pbVar2;
    if (bVar1 == 0) {
      return (char *)0x0;
    }
    _Str = (char *)(pbVar2 + 1);
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return (char *)pbVar2;
}



/* ==== ___ld12mul @ 1000a500 ==== 
 * signature: undefined __cdecl ___ld12mul(int * param_1, int * param_2)
 * body: 1000a500-1000a7a5
 * note: Library Function - Single Match  ___ld12mul  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___ld12mul
   
   Library: Visual Studio 1998 Release */

void __cdecl ___ld12mul(int *param_1,int *param_2)

{
  uint *puVar1;
  ushort uVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  ushort local_1a;
  undefined4 local_18;
  short local_14 [4];
  int local_c;
  int local_8;
  int local_4;
  
  local_18._0_1_ = 0;
  local_18._1_1_ = 0;
  local_18._2_2_ = 0;
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  local_14[3] = 0;
  uVar2 = (*(ushort *)((int)param_2 + 10) ^ *(ushort *)((int)param_1 + 10)) & 0x8000;
  uVar4 = *(ushort *)((int)param_1 + 10) & 0x7fff;
  uVar5 = *(ushort *)((int)param_2 + 10) & 0x7fff;
  local_1a = uVar4 + uVar5;
  if (((0x7ffe < uVar4) || (0x7ffe < uVar5)) || (0xbffd < local_1a)) {
    param_1[1] = 0;
    *param_1 = 0;
    param_1[2] = (-(uint)(uVar2 == 0) & 0x80000000) - 0x8000;
    return;
  }
  if (local_1a < 0x3fc0) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  if (((uVar4 == 0) && (local_1a = local_1a + 1, (param_1[2] & 0x7fffffffU) == 0)) &&
     ((param_1[1] == 0 && (*param_1 == 0)))) {
    *(undefined2 *)((int)param_1 + 10) = 0;
    return;
  }
  if (((uVar5 == 0) && (local_1a = local_1a + 1, (param_2[2] & 0x7fffffffU) == 0)) &&
     ((param_2[1] == 0 && (*param_2 == 0)))) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  local_8 = 0;
  local_c = 0;
  do {
    iVar6 = 8;
    iVar8 = local_c * 2;
    local_4 = 5 - local_c;
    if (0 < 5 - local_c) {
      puVar1 = (uint *)((int)&local_18 + local_8);
      do {
        iVar3 = ___addl(*puVar1,(uint)*(ushort *)(iVar6 + (int)param_2) *
                                (uint)*(ushort *)(iVar8 + (int)param_1),puVar1);
        if (iVar3 != 0) {
          *(short *)((int)local_14 + local_8) = *(short *)((int)local_14 + local_8) + 1;
        }
        iVar8 = iVar8 + 2;
        iVar6 = iVar6 + -2;
        local_4 = local_4 + -1;
      } while (local_4 != 0);
    }
    local_8 = local_8 + 2;
    local_c = local_c + 1;
  } while (local_c < 5);
  local_1a = local_1a + 0xc002;
  if (0 < (short)local_1a) {
    do {
      if ((local_14[3] & 0x8000U) != 0) break;
      ___shl_12(&local_18);
      local_1a = local_1a - 1;
    } while (0 < (short)local_1a);
    if (0 < (short)local_1a) goto LAB_1000a6d3;
  }
  local_1a = local_1a - 1;
  if ((short)local_1a < 0) {
    iVar8 = CONCAT22(local_18._2_2_,CONCAT11(local_18._1_1_,(byte)local_18));
    sVar7 = -local_1a;
    local_1a = 0;
    do {
      if (((byte)local_18 & 1) != 0) {
        iVar8 = iVar8 + 1;
      }
      ___shr_12(&local_18);
      sVar7 = sVar7 + -1;
    } while (sVar7 != 0);
  }
  else {
    iVar8 = CONCAT22(local_18._2_2_,CONCAT11(local_18._1_1_,(byte)local_18));
  }
  if (iVar8 != 0) {
    local_18._0_1_ = (byte)local_18 | 1;
  }
LAB_1000a6d3:
  iVar6 = CONCAT22(local_14[2],local_14[1]);
  iVar8 = CONCAT22(local_14[0],local_18._2_2_);
  if (0x8000 < CONCAT11(local_18._1_1_,(byte)local_18)) {
    if (CONCAT22(local_14[0],local_18._2_2_) == -1) {
      iVar8 = 0;
      if (CONCAT22(local_14[2],local_14[1]) == -1) {
        if (local_14[3] == 0xffff) {
          local_14[3] = 0x8000;
          local_1a = local_1a + 1;
          iVar6 = 0;
          iVar8 = 0;
        }
        else {
          local_14[3] = local_14[3] + 1;
          iVar6 = 0;
          iVar8 = 0;
        }
      }
      else {
        iVar6 = CONCAT22(local_14[2],local_14[1]) + 1;
      }
    }
    else {
      iVar8 = CONCAT22(local_14[0],local_18._2_2_) + 1;
      iVar6 = CONCAT22(local_14[2],local_14[1]);
    }
  }
  local_14[0] = (short)((uint)iVar8 >> 0x10);
  local_18._2_2_ = (undefined2)iVar8;
  local_14[2] = (short)((uint)iVar6 >> 0x10);
  local_14[1] = (short)iVar6;
  if (local_1a < 0x7fff) {
    *(undefined2 *)param_1 = local_18._2_2_;
    *(uint *)((int)param_1 + 2) = CONCAT22(local_14[1],local_14[0]);
    *(ushort *)((int)param_1 + 10) = local_1a | uVar2;
    *(uint *)((int)param_1 + 6) = CONCAT22(local_14[3],local_14[2]);
    return;
  }
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = (-(uint)(uVar2 == 0) & 0x80000000) - 0x8000;
  return;
}



/* ==== ___multtenpow12 @ 1000a7b0 ==== 
 * signature: undefined __cdecl ___multtenpow12(int * param_1, uint param_2, int param_3)
 * body: 1000a7b0-1000a82a
 * note: Library Function - Single Match  ___multtenpow12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___multtenpow12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___multtenpow12(int *param_1,uint param_2,int param_3)

{
  undefined **ppuVar1;
  uint uVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  uint uVar5;
  undefined2 local_c;
  undefined4 uStack_a;
  undefined2 uStack_6;
  undefined *local_4;
  
  ppuVar4 = &PTR_s_M_d_yy_1000feb0;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      ppuVar4 = (undefined **)&DAT_10010010;
    }
    if (param_3 == 0) {
      *(undefined2 *)param_1 = 0;
    }
    while (param_2 != 0) {
      ppuVar4 = ppuVar4 + 0x15;
      uVar5 = (int)param_2 >> 3;
      uVar2 = param_2 & 7;
      param_2 = uVar5;
      if (uVar2 != 0) {
        ppuVar1 = ppuVar4 + uVar2 * 3;
        ppuVar3 = ppuVar1;
        if (0x7fff < *(ushort *)ppuVar1) {
          ppuVar3 = (undefined **)&local_c;
          local_c = SUB42(*ppuVar1,0);
          uStack_a._0_2_ = (undefined2)((uint)*ppuVar1 >> 0x10);
          uStack_a._2_2_ = SUB42(ppuVar1[1],0);
          uStack_6 = (undefined2)((uint)ppuVar1[1] >> 0x10);
          local_4 = ppuVar1[2];
          uStack_a = CONCAT22(uStack_a._2_2_,(undefined2)uStack_a) + -1;
        }
        ___ld12mul(param_1,(int *)ppuVar3);
      }
    }
  }
  return;
}



/* ==== _fclose @ 1000a830 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 1000a830-1000a86e
 * note: Library Function - Single Match  _fclose  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fclose
   
   Library: Visual Studio 1998 Release */

int __cdecl _fclose(FILE *_File)

{
  int iVar1;
  
  if ((_File->_flag & 0x40) != 0) {
    _File->_flag = 0;
    return -1;
  }
  FID_conflict___lock_file(_File);
  iVar1 = __fclose_lk(_File);
  FID_conflict___lock_file(_File);
  return iVar1;
}



/* ==== __fclose_lk @ 1000a870 ==== 
 * signature: int __cdecl __fclose_lk(FILE * param_1)
 * body: 1000a870-1000a8ce
 * note: Library Function - Single Match  __fclose_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fclose_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fclose_lk(FILE *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  if ((param_1->_flag & 0x83) != 0) {
    iVar2 = __flush(param_1);
    __freebuf(param_1);
    iVar1 = __close(param_1->_file);
    if (iVar1 < 0) {
      iVar2 = -1;
    }
    else if (param_1->_tmpfname != (char *)0x0) {
      _free(param_1->_tmpfname);
      param_1->_tmpfname = (char *)0x0;
    }
  }
  param_1->_flag = 0;
  return iVar2;
}



/* ==== __commit @ 1000a8d0 ==== 
 * signature: int __cdecl __commit(int _FileHandle)
 * body: 1000a8d0-1000a971
 * note: Library Function - Single Match  __commit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __commit
   
   Library: Visual Studio 1998 Release */

int __cdecl __commit(int _FileHandle)

{
  HANDLE hFile;
  BOOL BVar1;
  ulong *puVar2;
  int *piVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_10011660 <= (uint)_FileHandle) {
LAB_1000a95e:
    piVar3 = FUN_10009480();
    *piVar3 = 9;
    return -1;
  }
  piVar3 = (int *)((int)&DAT_10011560 + ((int)(_FileHandle & 0xffffffe7U) >> 3));
  iVar5 = (_FileHandle & 0x1fU) * 0x24;
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) == 0) goto LAB_1000a95e;
  __lock_fhandle(_FileHandle);
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) != 0) {
    DVar4 = 0;
    hFile = (HANDLE)__get_osfhandle(_FileHandle);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar4 = GetLastError();
    }
    iVar5 = 0;
    if (DVar4 == 0) goto LAB_1000a94f;
    puVar2 = FUN_10009490();
    *puVar2 = DVar4;
  }
  iVar5 = -1;
  piVar3 = FUN_10009480();
  *piVar3 = 9;
LAB_1000a94f:
  __unlock_fhandle(_FileHandle);
  return iVar5;
}



/* ==== __write @ 1000a980 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 1000a980-1000a9f7
 * note: Library Function - Single Match  __write  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __write
   
   Library: Visual Studio 1998 Release */

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_10011660) &&
     ((*(byte *)(*(int *)((int)&DAT_10011560 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __write_lk(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_10009480();
  *piVar2 = 9;
  puVar3 = FUN_10009490();
  *puVar3 = 0;
  return -1;
}



/* ==== __write_lk @ 1000aa00 ==== 
 * signature: int __cdecl __write_lk(uint param_1, char * param_2, uint param_3)
 * body: 1000aa00-1000abfa
 * note: Library Function - Single Match  __write_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __write_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __write_lk(uint param_1,char *param_2,uint param_3)

{
  char cVar1;
  BOOL BVar2;
  int *piVar3;
  ulong *puVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  ulong local_418;
  DWORD local_414;
  int *local_410;
  int local_40c;
  DWORD local_408;
  char local_404 [1028];
  
  iVar7 = 0;
  local_408 = 0;
  if (param_3 == 0) {
    return 0;
  }
  local_410 = (int *)((int)&DAT_10011560 + ((int)(param_1 & 0xffffffe7) >> 3));
  local_40c = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*local_410 + 4 + local_40c) & 0x20) != 0) {
    __lseek_lk(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
    BVar2 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
LAB_1000ab34:
      local_418 = GetLastError();
    }
    else {
      local_418 = 0;
      local_408 = local_414;
    }
  }
  else {
    local_418 = 0;
    pcVar5 = param_2;
    do {
      if (param_3 <= (uint)((int)pcVar5 - (int)param_2)) break;
      pcVar6 = local_404;
      do {
        if (param_3 <= (uint)((int)pcVar5 - (int)param_2)) break;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        if (cVar1 == '\n') {
          *pcVar6 = '\r';
          iVar7 = iVar7 + 1;
          pcVar6 = pcVar6 + 1;
        }
        *pcVar6 = cVar1;
        pcVar6 = pcVar6 + 1;
      } while ((int)pcVar6 - (int)local_404 < 0x400);
      BVar2 = WriteFile(*(HANDLE *)(*local_410 + local_40c),local_404,(int)pcVar6 - (int)local_404,
                        &local_414,(LPOVERLAPPED)0x0);
      if (BVar2 == 0) goto LAB_1000ab34;
      local_408 = local_408 + local_414;
    } while ((int)pcVar6 - (int)local_404 <= (int)local_414);
  }
  if (local_408 != 0) {
    return local_408 - iVar7;
  }
  if (local_418 == 0) {
    if (((*(byte *)(*local_410 + 4 + local_40c) & 0x40) != 0) && (*param_2 == '\x1a')) {
      return 0;
    }
    piVar3 = FUN_10009480();
    *piVar3 = 0x1c;
    puVar4 = FUN_10009490();
    *puVar4 = 0;
    return -1;
  }
  if (local_418 != 5) {
    __dosmaperr(local_418);
    return -1;
  }
  piVar3 = FUN_10009480();
  *piVar3 = 9;
  puVar4 = FUN_10009490();
  *puVar4 = 5;
  return -1;
}



/* ==== _realloc @ 1000ac00 ==== 
 * signature: void * __cdecl _realloc(void * _Memory, size_t _NewSize)
 * body: 1000ac00-1000adc1
 * note: Library Function - Single Match  _realloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _realloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl _realloc(void *_Memory,size_t _NewSize)

{
  void *pvVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_c;
  int *local_8;
  int local_4;
  
  if (_Memory == (void *)0x0) {
    pvVar1 = _malloc(_NewSize);
    return pvVar1;
  }
  if (_NewSize == 0) {
    _free(_Memory);
    return (void *)0x0;
  }
  if (_NewSize < 0xffffffe1) {
    if (_NewSize == 0) {
      _NewSize = 0x10;
    }
    else {
      _NewSize = _NewSize + 0xf & 0xfffffff0;
    }
  }
  while( true ) {
    local_c = (undefined4 *)0x0;
    if (_NewSize < 0xffffffe1) {
      __lock(9);
      pbVar2 = (byte *)___sbh_find_block(_Memory,&local_4,(uint *)&local_8);
      if (pbVar2 == (byte *)0x0) {
        FUN_100044a0(9);
        local_c = HeapReAlloc(DAT_10011664,0,_Memory,_NewSize);
      }
      else {
        if (_NewSize < DAT_1000f29c) {
          iVar3 = ___sbh_resize_block(local_4,local_8,pbVar2,_NewSize >> 4);
          if (iVar3 == 0) {
            local_c = (undefined4 *)___sbh_alloc_block(_NewSize >> 4);
            if (local_c != (undefined4 *)0x0) {
              uVar5 = (uint)*pbVar2 << 4;
              if (_NewSize <= (uint)*pbVar2 << 4) {
                uVar5 = _NewSize;
              }
              puVar6 = _Memory;
              puVar7 = local_c;
              for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar7 = *puVar6;
                puVar6 = puVar6 + 1;
                puVar7 = puVar7 + 1;
              }
              for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
                *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
                puVar6 = (undefined4 *)((int)puVar6 + 1);
                puVar7 = (undefined4 *)((int)puVar7 + 1);
              }
              ___sbh_free_block(local_4,(int)local_8,(char *)pbVar2);
            }
          }
          else {
            local_c = _Memory;
          }
        }
        if (local_c == (undefined4 *)0x0) {
          local_c = HeapAlloc(DAT_10011664,0,_NewSize);
          if (local_c != (undefined4 *)0x0) {
            uVar5 = (uint)*pbVar2 << 4;
            if (_NewSize <= (uint)*pbVar2 << 4) {
              uVar5 = _NewSize;
            }
            puVar6 = _Memory;
            puVar7 = local_c;
            for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar7 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar7 = puVar7 + 1;
            }
            for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
              puVar6 = (undefined4 *)((int)puVar6 + 1);
              puVar7 = (undefined4 *)((int)puVar7 + 1);
            }
            ___sbh_free_block(local_4,(int)local_8,(char *)pbVar2);
          }
        }
        FUN_100044a0(9);
      }
    }
    if ((local_c != (undefined4 *)0x0) || (DAT_1000f464 == 0)) break;
    iVar3 = __callnewh(_NewSize);
    if (iVar3 == 0) {
      return (void *)0x0;
    }
  }
  return local_c;
}



/* ==== __msize @ 1000add0 ==== 
 * signature: size_t __cdecl __msize(void * _Memory)
 * body: 1000add0-1000ae35
 * note: Library Function - Single Match  __msize  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __msize
   
   Library: Visual Studio 1998 Release */

size_t __cdecl __msize(void *_Memory)

{
  byte bVar1;
  byte *pbVar2;
  SIZE_T SVar3;
  undefined4 local_8;
  uint local_4;
  
  __lock(9);
  pbVar2 = (byte *)___sbh_find_block(_Memory,&local_8,&local_4);
  if (pbVar2 != (byte *)0x0) {
    bVar1 = *pbVar2;
    FUN_100044a0(9);
    return (uint)bVar1 << 4;
  }
  FUN_100044a0(9);
  SVar3 = HeapSize(DAT_10011664,0,_Memory);
  return SVar3;
}



/* ==== ___getlocaleinfo @ 1000ae40 ==== 
 * signature: int __cdecl ___getlocaleinfo(_locale_t _Locale, int _Lc_type, LPCWSTR _LocaleName, LCTYPE _FieldType, void * _Address)
 * body: 1000ae40-1000aff5
 * note: Library Function - Single Match  ___getlocaleinfo  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___getlocaleinfo
   
   Library: Visual Studio 1998 Release */

int __cdecl
___getlocaleinfo(_locale_t _Locale,int _Lc_type,LPCWSTR _LocaleName,LCTYPE _FieldType,void *_Address
                )

{
  bool bVar1;
  size_t _Size;
  DWORD DVar2;
  LPSTR _LpLCData;
  byte *pbVar3;
  char *_Dest;
  int iVar4;
  uint uVar5;
  byte local_80 [128];
  
  if (_Locale != (_locale_t)0x1) {
    if (_Locale != (_locale_t)0x0) {
      return -1;
    }
    iVar4 = ___crtGetLocaleInfoW(_Lc_type,(LCTYPE)_LocaleName,(LPWSTR)&DAT_10010480,4,0);
    if (iVar4 != 0) {
      pbVar3 = &DAT_10010480;
      *(undefined1 *)_FieldType = 0;
      while( true ) {
        local_80[0] = *pbVar3;
        if (DAT_1000e51c < 2) {
          uVar5 = *(ushort *)(PTR_DAT_1000e528 + (uint)local_80[0] * 2) & 4;
        }
        else {
          uVar5 = __isctype((uint)local_80[0],4);
        }
        if (uVar5 == 0) break;
        pbVar3 = pbVar3 + 2;
        *(byte *)_FieldType = local_80[0] + *(char *)_FieldType * '\n' + -0x30;
        if (&DAT_10010488 <= pbVar3) {
          return 0;
        }
      }
      return 0;
    }
    return -1;
  }
  pbVar3 = local_80;
  bVar1 = false;
  _Size = ___crtGetLocaleInfoA((_locale_t)_Lc_type,_LocaleName,(LCTYPE)local_80,(LPSTR)0x80,0);
  if (_Size == 0) {
    DVar2 = GetLastError();
    if (((DVar2 != 0x7a) ||
        (_LpLCData = (LPSTR)___crtGetLocaleInfoA((_locale_t)_Lc_type,_LocaleName,0,(LPSTR)0x0,0),
        _LpLCData == (LPSTR)0x0)) || (pbVar3 = _malloc((size_t)_LpLCData), pbVar3 == (byte *)0x0))
    goto LAB_1000af17;
    bVar1 = true;
    _Size = ___crtGetLocaleInfoA((_locale_t)_Lc_type,_LocaleName,(LCTYPE)pbVar3,_LpLCData,0);
    if (_Size == 0) goto LAB_1000af17;
  }
  _Dest = _malloc(_Size);
  *(char **)_FieldType = _Dest;
  if (_Dest != (char *)0x0) {
    _strncpy(_Dest,(char *)pbVar3,_Size);
    if (bVar1) {
      _free(pbVar3);
    }
    return 0;
  }
LAB_1000af17:
  if (bVar1) {
    _free(pbVar3);
  }
  return -1;
}



/* ==== ___crtGetLocaleInfoW @ 1000b000 ==== 
 * signature: int __cdecl ___crtGetLocaleInfoW(LCID param_1, LCTYPE param_2, LPWSTR param_3, int param_4, UINT param_5)
 * body: 1000b000-1000b12d
 * note: Library Function - Single Match  ___crtGetLocaleInfoW  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetLocaleInfoW
   
   Library: Visual Studio 1998 Release */

int __cdecl
___crtGetLocaleInfoW(LCID param_1,LCTYPE param_2,LPWSTR param_3,int param_4,UINT param_5)

{
  int iVar1;
  size_t _Size;
  LPSTR lpLCData;
  
  iVar1 = DAT_1000ff04;
  if (DAT_1000ff04 == 0) {
    iVar1 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = 2;
    }
    else {
      iVar1 = 1;
    }
  }
  DAT_1000ff04 = iVar1;
  if (iVar1 == 1) {
    iVar1 = GetLocaleInfoW(param_1,param_2,param_3,param_4);
    return iVar1;
  }
  if (iVar1 == 2) {
    if (param_5 == 0) {
      param_5 = DAT_1000f2b8;
    }
    _Size = GetLocaleInfoA(param_1,param_2,(LPSTR)0x0,0);
    if (_Size == 0) {
      return 0;
    }
    lpLCData = _malloc(_Size);
    if (lpLCData == (LPSTR)0x0) {
      return 0;
    }
    iVar1 = GetLocaleInfoA(param_1,param_2,lpLCData,_Size);
    if (iVar1 != 0) {
      if (param_4 == 0) {
        iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,(LPWSTR)0x0,0);
      }
      else {
        iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,param_3,param_4);
      }
      if (iVar1 != 0) {
        _free(lpLCData);
        return iVar1;
      }
    }
    _free(lpLCData);
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== ___crtGetLocaleInfoA @ 1000b130 ==== 
 * signature: int __cdecl ___crtGetLocaleInfoA(_locale_t _Plocinfo, LPCWSTR _LocaleName, LCTYPE _LCType, LPSTR _LpLCData, int _CchData)
 * body: 1000b130-1000b26e
 * note: Library Function - Single Match  ___crtGetLocaleInfoA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetLocaleInfoA
   
   Library: Visual Studio 1998 Release */

int __cdecl
___crtGetLocaleInfoA
          (_locale_t _Plocinfo,LPCWSTR _LocaleName,LCTYPE _LCType,LPSTR _LpLCData,int _CchData)

{
  int iVar1;
  LPWSTR lpLCData;
  
  iVar1 = DAT_1000ff08;
  if (DAT_1000ff08 == 0) {
    iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = 1;
    }
    else {
      iVar1 = 2;
    }
  }
  DAT_1000ff08 = iVar1;
  if (iVar1 == 2) {
    iVar1 = GetLocaleInfoA((LCID)_Plocinfo,(LCTYPE)_LocaleName,(LPSTR)_LCType,(int)_LpLCData);
    return iVar1;
  }
  if (iVar1 == 1) {
    if (_CchData == 0) {
      _CchData = DAT_1000f2b8;
    }
    iVar1 = GetLocaleInfoW((LCID)_Plocinfo,(LCTYPE)_LocaleName,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      return 0;
    }
    lpLCData = _malloc(iVar1 * 2);
    if (lpLCData == (LPWSTR)0x0) {
      return 0;
    }
    iVar1 = GetLocaleInfoW((LCID)_Plocinfo,(LCTYPE)_LocaleName,lpLCData,iVar1);
    if (iVar1 != 0) {
      if (_LpLCData == (LPSTR)0x0) {
        iVar1 = WideCharToMultiByte(_CchData,0x220,lpLCData,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0)
        ;
      }
      else {
        iVar1 = WideCharToMultiByte(_CchData,0x220,lpLCData,-1,(LPSTR)_LCType,(int)_LpLCData,
                                    (LPCSTR)0x0,(LPBOOL)0x0);
      }
      if (iVar1 != 0) {
        _free(lpLCData);
        return iVar1;
      }
    }
    _free(lpLCData);
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== __strcmpi @ 1000b270 ==== 
 * signature: int __cdecl __strcmpi(char * _Str1, char * _Str2)
 * body: 1000b270-1000b336
 * note: Library Function - Single Match  __strcmpi  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __strcmpi
   
   Library: Visual Studio 1998 Release */

int __cdecl __strcmpi(char *_Str1,char *_Str2)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  uint uVar8;
  uint uVar9;
  uint uVar7;
  
  if (DAT_1000f2a8 == 0) {
    bVar5 = 0xff;
    do {
      do {
        cVar6 = '\0';
        if (bVar5 == 0) goto LAB_1000b2be;
        bVar5 = *_Str2;
        _Str2 = _Str2 + 1;
        bVar4 = *_Str1;
        _Str1 = _Str1 + 1;
      } while (bVar4 == bVar5);
      bVar3 = bVar5 + 0xbf + (-((byte)(bVar5 + 0xbf) < 0x1a) & 0x20U) + 0x41;
      bVar4 = bVar4 + 0xbf;
      bVar5 = bVar4 + (-(bVar4 < 0x1a) & 0x20U) + 0x41;
    } while (bVar5 == bVar3);
    cVar6 = (bVar5 < bVar3) * -2 + '\x01';
LAB_1000b2be:
    uVar7 = (uint)cVar6;
  }
  else {
    bVar2 = 0 < DAT_1001053c;
    if (bVar2) {
      __lock(0x13);
    }
    else {
      _DAT_10010540 = _DAT_10010540 + 1;
    }
    uVar9 = (uint)bVar2;
    uVar7 = 0xff;
    uVar8 = 0;
    do {
      do {
        if ((char)uVar7 == '\0') goto LAB_1000b317;
        cVar6 = *_Str2;
        uVar7 = CONCAT31((int3)(uVar7 >> 8),cVar6);
        _Str2 = _Str2 + 1;
        cVar1 = *_Str1;
        uVar8 = CONCAT31((int3)(uVar8 >> 8),cVar1);
        _Str1 = _Str1 + 1;
      } while (cVar6 == cVar1);
      uVar8 = __tolower_lk(uVar8);
      uVar7 = __tolower_lk(uVar7);
    } while ((byte)uVar8 == (byte)uVar7);
    uVar8 = (uint)((byte)uVar8 < (byte)uVar7);
    uVar7 = (1 - uVar8) - (uint)(uVar8 != 0);
LAB_1000b317:
    if (uVar9 == 0) {
      _DAT_10010540 = _DAT_10010540 + -1;
    }
    else {
      FUN_100044a0(0x13);
    }
  }
  return uVar7;
}



/* ==== __close @ 1000b340 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 1000b340-1000b3ad
 * note: Library Function - Single Match  __close  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close
   
   Library: Visual Studio 1998 Release */

int __cdecl __close(int _FileHandle)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_10011660) &&
     ((*(byte *)(*(int *)((int)&DAT_10011560 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_10009480();
  *piVar2 = 9;
  puVar3 = FUN_10009490();
  *puVar3 = 0;
  return -1;
}



/* ==== __close_lk @ 1000b3b0 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 1000b3b0-1000b438
 * note: Library Function - Single Match  __close_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close_lk
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __close_lk(uint param_1)

{
  intptr_t iVar1;
  intptr_t iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  
  if ((param_1 == 1) || (param_1 == 2)) {
    iVar1 = __get_osfhandle(2);
    iVar2 = __get_osfhandle(1);
    if (iVar1 != iVar2) goto LAB_1000b3da;
  }
  else {
LAB_1000b3da:
    hObject = (HANDLE)__get_osfhandle(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_1000b3fa;
    }
  }
  DVar4 = 0;
LAB_1000b3fa:
  __free_osfhnd(param_1);
  if (DVar4 != 0) {
    __dosmaperr(DVar4);
    return 0xffffffff;
  }
  *(undefined1 *)
   (*(int *)((int)&DAT_10011560 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 + (param_1 & 0x1f) * 0x24)
       = 0;
  return 0;
}



/* ==== __freebuf @ 1000b440 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 1000b440-1000b478
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    _free(_File->_base);
    _File->_ptr = (char *)0x0;
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== __free_osfhnd @ 1000b480 ==== 
 * signature: int __cdecl __free_osfhnd(int param_1)
 * body: 1000b480-1000b510
 * note: Library Function - Single Match  __free_osfhnd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __free_osfhnd
   
   Library: Visual Studio 1998 Release */

int __cdecl __free_osfhnd(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  ulong *puVar4;
  DWORD nStdHandle;
  
  if ((uint)param_1 < DAT_10011660) {
    piVar3 = (int *)((int)&DAT_10011560 + ((int)(param_1 & 0xffffffe7U) >> 3));
    iVar1 = (param_1 & 0x1fU) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_1000e10c == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_1000b4e5;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_1000b4e5:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_10009480();
  *piVar3 = 9;
  puVar4 = FUN_10009490();
  *puVar4 = 0;
  return -1;
}



/* ==== __get_osfhandle @ 1000b520 ==== 
 * signature: intptr_t __cdecl __get_osfhandle(int _FileHandle)
 * body: 1000b520-1000b569
 * note: Library Function - Single Match  __get_osfhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __get_osfhandle
   
   Library: Visual Studio 1998 Release */

intptr_t __cdecl __get_osfhandle(int _FileHandle)

{
  intptr_t *piVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_10011660) &&
     (piVar1 = (intptr_t *)
               (*(int *)((int)&DAT_10011560 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) +
               (_FileHandle & 0x1fU) * 0x24), (*(byte *)(piVar1 + 1) & 1) != 0)) {
    return *piVar1;
  }
  piVar2 = FUN_10009480();
  *piVar2 = 9;
  puVar3 = FUN_10009490();
  *puVar3 = 0;
  return -1;
}



/* ==== __lock_fhandle @ 1000b570 ==== 
 * signature: int __cdecl __lock_fhandle(int _Filehandle)
 * body: 1000b570-1000b5d0
 * note: Library Function - Single Match  __lock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock_fhandle
   
   Library: Visual Studio 1998 Release */

int __cdecl __lock_fhandle(int _Filehandle)

{
  int *piVar1;
  int iVar2;
  int extraout_EAX;
  int iVar3;
  
  piVar1 = (int *)((int)&DAT_10011560 + ((int)(_Filehandle & 0xffffffe7U) >> 3));
  iVar2 = (_Filehandle & 0x1fU) * 0x24;
  iVar3 = *piVar1 + iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
    __lock(0x11);
    if (*(int *)(iVar3 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    FUN_100044a0(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*piVar1 + iVar2 + 0xc));
  return extraout_EAX;
}



/* ==== __unlock_fhandle @ 1000b5e0 ==== 
 * signature: void __cdecl __unlock_fhandle(int _Filehandle)
 * body: 1000b5e0-1000b607
 * note: Library Function - Single Match  __unlock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             (*(int *)((int)&DAT_10011560 + ((int)(_Filehandle & 0xffffffe7U) >> 3)) +
              (_Filehandle & 0x1fU) * 0x24 + 0xc));
  return;
}



/* ==== __lseek_lk @ 1000b610 ==== 
 * signature: DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
 * body: 1000b610-1000b691
 * note: Library Function - Single Match  __lseek_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lseek_lk
   
   Library: Visual Studio 1998 Release */

DWORD __cdecl __lseek_lk(uint param_1,LONG param_2,DWORD param_3)

{
  byte *pbVar1;
  HANDLE hFile;
  int *piVar2;
  DWORD DVar3;
  ulong uVar4;
  
  hFile = (HANDLE)__get_osfhandle(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = FUN_10009480();
    *piVar2 = 9;
    return 0xffffffff;
  }
  DVar3 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
  uVar4 = 0;
  if (DVar3 == 0xffffffff) {
    uVar4 = GetLastError();
  }
  if (uVar4 != 0) {
    __dosmaperr(uVar4);
    return 0xffffffff;
  }
  pbVar1 = (byte *)(*(int *)((int)&DAT_10011560 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                   (param_1 & 0x1f) * 0x24);
  *pbVar1 = *pbVar1 & 0xfd;
  return DVar3;
}



/* ==== FUN_1000b6a0 @ 1000b6a0 ==== 
 * signature: undefined8 __stdcall FUN_1000b6a0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 1000b6a0-1000b707
 */

undefined8 FUN_1000b6a0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar6;
  
  uVar9 = param_1;
  uVar6 = param_4;
  uVar7 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar5 = uVar6 >> 1;
      uVar3 = (uint)(CONCAT14((uVar6 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar7 >> 1;
      uVar9 = (uint)(CONCAT14((uVar7 & 1) != 0,uVar9) >> 1);
      uVar6 = uVar5;
      uVar7 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar9) / (ulonglong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar9 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar9)) ||
       ((param_2 <= uVar9 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT44(uVar3,iVar4);
}



/* ==== FUN_1000b708 @ 1000b708 ==== 
 * signature: undefined FUN_1000b708(void)
 * body: 1000b708-1000b708
 */

void FUN_1000b708(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b709 @ 1000b709 ==== 
 * signature: undefined FUN_1000b709(void)
 * body: 1000b709-1000b709
 */

void FUN_1000b709(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b70a @ 1000b70a ==== 
 * signature: undefined FUN_1000b70a(void)
 * body: 1000b70a-1000b70a
 */

void FUN_1000b70a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b70b @ 1000b70b ==== 
 * signature: undefined FUN_1000b70b(void)
 * body: 1000b70b-1000b70b
 */

void FUN_1000b70b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b70c @ 1000b70c ==== 
 * signature: undefined FUN_1000b70c(void)
 * body: 1000b70c-1000b70c
 */

void FUN_1000b70c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b70d @ 1000b70d ==== 
 * signature: undefined FUN_1000b70d(void)
 * body: 1000b70d-1000b70d
 */

void FUN_1000b70d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b70e @ 1000b70e ==== 
 * signature: undefined FUN_1000b70e(void)
 * body: 1000b70e-1000b70e
 */

void FUN_1000b70e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b70f @ 1000b70f ==== 
 * signature: undefined FUN_1000b70f(void)
 * body: 1000b70f-1000b70f
 */

void FUN_1000b70f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b710 @ 1000b710 ==== 
 * signature: undefined8 __stdcall FUN_1000b710(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 1000b710-1000b730
 */

undefined8 FUN_1000b710(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  uVar4 = param_1;
  uVar9 = param_4;
  uVar10 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    iVar6 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                 (ulonglong)param_3);
    iVar7 = 0;
  }
  else {
    do {
      uVar5 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT14((uVar9 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar10 >> 1;
      uVar4 = (uint)(CONCAT14((uVar10 & 1) != 0,uVar4) >> 1);
      uVar9 = uVar5;
      uVar10 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar4) / (ulonglong)uVar3;
    uVar3 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;
    uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar4 = (uint)lVar2;
    uVar10 = uVar9 + uVar3;
    if (((CARRY4(uVar9,uVar3)) || (param_2 < uVar10)) || ((param_2 <= uVar10 && (param_1 < uVar4))))
    {
      bVar11 = uVar4 < param_3;
      uVar4 = uVar4 - param_3;
      uVar10 = (uVar10 - param_4) - (uint)bVar11;
    }
    iVar6 = -(uVar4 - param_1);
    iVar7 = -(uint)(uVar4 - param_1 != 0) - ((uVar10 - param_2) - (uint)(uVar4 < param_1));
  }
  return CONCAT44(iVar7,iVar6);
}



/* ==== FUN_1000b731 @ 1000b731 ==== 
 * signature: undefined FUN_1000b731(void)
 * body: 1000b731-1000b784
 */

undefined8 FUN_1000b731(undefined4 param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  uint in_EAX;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar4 = param_2;
  uVar5 = param_3;
  uVar3 = param_4;
  do {
    uVar6 = in_EAX & 1;
    in_EAX = in_EAX >> 1;
    uVar3 = (uint)(CONCAT14(uVar6 != 0,uVar3) >> 1);
    uVar6 = uVar5 & 1;
    uVar5 = uVar5 >> 1;
    uVar4 = (uint)(CONCAT14(uVar6 != 0,uVar4) >> 1);
  } while (in_EAX != 0);
  uVar1 = CONCAT44(uVar5,uVar4) / (ulonglong)uVar3;
  uVar3 = (int)uVar1 * param_5;
  lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_4;
  uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar4 = (uint)lVar2;
  uVar6 = uVar5 + uVar3;
  if (((CARRY4(uVar5,uVar3)) || (param_3 < uVar6)) || ((param_3 <= uVar6 && (param_2 < uVar4)))) {
    bVar7 = uVar4 < param_4;
    uVar4 = uVar4 - param_4;
    uVar6 = (uVar6 - param_5) - (uint)bVar7;
  }
  return CONCAT44(-(uint)(uVar4 - param_2 != 0) - ((uVar6 - param_3) - (uint)(uVar4 < param_2)),
                  -(uVar4 - param_2));
}



/* ==== FUN_1000b785 @ 1000b785 ==== 
 * signature: undefined FUN_1000b785(void)
 * body: 1000b785-1000b785
 */

void FUN_1000b785(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b786 @ 1000b786 ==== 
 * signature: undefined FUN_1000b786(void)
 * body: 1000b786-1000b786
 */

void FUN_1000b786(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b787 @ 1000b787 ==== 
 * signature: undefined FUN_1000b787(void)
 * body: 1000b787-1000b787
 */

void FUN_1000b787(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b788 @ 1000b788 ==== 
 * signature: undefined FUN_1000b788(void)
 * body: 1000b788-1000b788
 */

void FUN_1000b788(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b789 @ 1000b789 ==== 
 * signature: undefined FUN_1000b789(void)
 * body: 1000b789-1000b789
 */

void FUN_1000b789(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b78a @ 1000b78a ==== 
 * signature: undefined FUN_1000b78a(void)
 * body: 1000b78a-1000b78a
 */

void FUN_1000b78a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b78b @ 1000b78b ==== 
 * signature: undefined FUN_1000b78b(void)
 * body: 1000b78b-1000b78b
 */

void FUN_1000b78b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b78c @ 1000b78c ==== 
 * signature: undefined FUN_1000b78c(void)
 * body: 1000b78c-1000b78c
 */

void FUN_1000b78c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b78d @ 1000b78d ==== 
 * signature: undefined FUN_1000b78d(void)
 * body: 1000b78d-1000b78d
 */

void FUN_1000b78d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b78e @ 1000b78e ==== 
 * signature: undefined FUN_1000b78e(void)
 * body: 1000b78e-1000b78e
 */

void FUN_1000b78e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b78f @ 1000b78f ==== 
 * signature: undefined FUN_1000b78f(void)
 * body: 1000b78f-1000b78f
 */

void FUN_1000b78f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b790 @ 1000b790 ==== 
 * signature: undefined FUN_1000b790(void)
 * body: 1000b790-1000b7c3
 */

longlong FUN_1000b790(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}



/* ==== FUN_1000b7c4 @ 1000b7c4 ==== 
 * signature: undefined FUN_1000b7c4(void)
 * body: 1000b7c4-1000b7c4
 */

void FUN_1000b7c4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b7c5 @ 1000b7c5 ==== 
 * signature: undefined FUN_1000b7c5(void)
 * body: 1000b7c5-1000b7c5
 */

void FUN_1000b7c5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b7c6 @ 1000b7c6 ==== 
 * signature: undefined FUN_1000b7c6(void)
 * body: 1000b7c6-1000b7c6
 */

void FUN_1000b7c6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b7c7 @ 1000b7c7 ==== 
 * signature: undefined FUN_1000b7c7(void)
 * body: 1000b7c7-1000b7c7
 */

void FUN_1000b7c7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b7c8 @ 1000b7c8 ==== 
 * signature: undefined FUN_1000b7c8(void)
 * body: 1000b7c8-1000b7c8
 */

void FUN_1000b7c8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b7c9 @ 1000b7c9 ==== 
 * signature: undefined FUN_1000b7c9(void)
 * body: 1000b7c9-1000b7c9
 */

void FUN_1000b7c9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b7ca @ 1000b7ca ==== 
 * signature: undefined FUN_1000b7ca(void)
 * body: 1000b7ca-1000b7ca
 */

void FUN_1000b7ca(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b7cb @ 1000b7cb ==== 
 * signature: undefined FUN_1000b7cb(void)
 * body: 1000b7cb-1000b7cb
 */

void FUN_1000b7cb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b7cc @ 1000b7cc ==== 
 * signature: undefined FUN_1000b7cc(void)
 * body: 1000b7cc-1000b7cc
 */

void FUN_1000b7cc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b7cd @ 1000b7cd ==== 
 * signature: undefined FUN_1000b7cd(void)
 * body: 1000b7cd-1000b7cd
 */

void FUN_1000b7cd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b7ce @ 1000b7ce ==== 
 * signature: undefined FUN_1000b7ce(void)
 * body: 1000b7ce-1000b7ce
 */

void FUN_1000b7ce(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b7cf @ 1000b7cf ==== 
 * signature: undefined FUN_1000b7cf(void)
 * body: 1000b7cf-1000b7cf
 */

void FUN_1000b7cf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b7d0 @ 1000b7d0 ==== 
 * signature: undefined __cdecl FUN_1000b7d0(char * param_1)
 * body: 1000b7d0-1000b7f5
 */

void __cdecl FUN_1000b7d0(char *param_1)

{
  size_t sVar1;
  char *_Dest;
  
  sVar1 = _strlen(param_1);
  _Dest = _malloc(sVar1 + 1);
  if (_Dest != (char *)0x0) {
    FID_conflict___mbscpy(_Dest,param_1);
  }
  return;
}



/* ==== FUN_1000b800 @ 1000b800 ==== 
 * signature: int __fastcall FUN_1000b800(undefined4 param_1, int param_2)
 * body: 1000b800-1000b804
 */

int __fastcall FUN_1000b800(undefined4 param_1,int param_2)

{
  return param_2 + -1;
}



/* ==== FUN_1000b805 @ 1000b805 ==== 
 * signature: undefined FUN_1000b805(void)
 * body: 1000b805-1000b8cb
 */

uint * FUN_1000b805(uint *param_1,char param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  while (((uint)param_1 & 3) != 0) {
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    param_1 = (uint *)((int)param_1 + 1);
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVar1 = *param_1;
      uVar4 = uVar1 ^ CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = param_1 + 1;
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      param_1 = puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (uint *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (uint *)0x0;
        }
      }
    }
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 1);
    }
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 3);
    }
    param_1 = puVar5;
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
  }
  return (uint *)0x0;
}



/* ==== FUN_1000b8cc @ 1000b8cc ==== 
 * signature: undefined FUN_1000b8cc(void)
 * body: 1000b8cc-1000b8cc
 */

void FUN_1000b8cc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b8cd @ 1000b8cd ==== 
 * signature: undefined FUN_1000b8cd(void)
 * body: 1000b8cd-1000b8cd
 */

void FUN_1000b8cd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b8ce @ 1000b8ce ==== 
 * signature: undefined FUN_1000b8ce(void)
 * body: 1000b8ce-1000b8ce
 */

void FUN_1000b8ce(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b8cf @ 1000b8cf ==== 
 * signature: undefined FUN_1000b8cf(void)
 * body: 1000b8cf-1000b8cf
 */

void FUN_1000b8cf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _strlen @ 1000b8d0 ==== 
 * signature: size_t __cdecl _strlen(char * _Str)
 * body: 1000b8d0-1000b94a
 * note: Library Function - Single Match  _strlen  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strlen
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

size_t __cdecl _strlen(char *_Str)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = (uint *)_Str;
  do {
    if (((uint)puVar2 & 3) == 0) goto LAB_1000b8f0;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_1000b923:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_1000b8f0:
  do {
    do {
      puVar3 = puVar2;
      puVar2 = puVar3 + 1;
    } while (((*puVar3 ^ 0xffffffff ^ *puVar3 + 0x7efefeff) & 0x81010100) == 0);
    uVar1 = *puVar3;
    if ((char)uVar1 == '\0') {
      return (int)puVar3 - (int)_Str;
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (size_t)((int)puVar3 + (1 - (int)_Str));
    }
    if ((uVar1 & 0xff0000) == 0) {
      return (size_t)((int)puVar3 + (2 - (int)_Str));
    }
  } while ((uVar1 & 0xff000000) != 0);
  goto LAB_1000b923;
}



/* ==== FID_conflict:__mbscpy @ 1000b950 ==== 
 * signature: char * __cdecl FID_conflict:__mbscpy(char * _Dest, char * _Source)
 * body: 1000b950-1000b956
 * note: Library Function - Multiple Matches With Different Base Names  __mbscpy  _strcpy  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __mbscpy
    _strcpy
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl FID_conflict___mbscpy(char *_Dest,char *_Source)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = (uint *)_Dest;
  while (((uint)_Source & 3) != 0) {
    bVar1 = (byte)*(uint *)_Source;
    uVar3 = (uint)bVar1;
    _Source = (char *)((int)_Source + 1);
    if (bVar1 == 0) goto LAB_1000ba38;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *(uint *)_Source;
    uVar3 = *(uint *)_Source;
    _Source = (char *)((int)_Source + 4);
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_1000ba38:
        *(byte *)puVar4 = (byte)uVar3;
        return _Dest;
      }
      if ((char)(uVar3 >> 8) == '\0') {
        *(short *)puVar4 = (short)uVar3;
        return _Dest;
      }
      if ((uVar3 & 0xff0000) == 0) {
        *(short *)puVar4 = (short)uVar3;
        *(byte *)((int)puVar4 + 2) = 0;
        return _Dest;
      }
      if ((uVar3 & 0xff000000) == 0) {
        *puVar4 = uVar3;
        return _Dest;
      }
    }
    *puVar4 = uVar3;
    puVar4 = puVar4 + 1;
  } while( true );
}



/* ==== FUN_1000b957 @ 1000b957 ==== 
 * signature: undefined FUN_1000b957(void)
 * body: 1000b957-1000ba3f
 */

uint * FUN_1000b957(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_1000b97c;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_1000b9af;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x1000b9cb;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_1000b97c:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x1000b9cb;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x1000b9cb;
    }
  }
LAB_1000b9af:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x1000b9cb:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_1000ba38:
            *(byte *)puVar5 = (byte)uVar4;
            return param_1;
          }
          if ((char)(uVar4 >> 8) == '\0') {
            *(short *)puVar5 = (short)uVar4;
            return param_1;
          }
          if ((uVar4 & 0xff0000) == 0) {
            *(short *)puVar5 = (short)uVar4;
            *(byte *)((int)puVar5 + 2) = 0;
            return param_1;
          }
          if ((uVar4 & 0xff000000) == 0) {
            *puVar5 = uVar4;
            return param_1;
          }
        }
        *puVar5 = uVar4;
        puVar5 = puVar5 + 1;
      } while( true );
    }
    bVar1 = (byte)*param_2;
    uVar4 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_1000ba38;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}



/* ==== KERNEL32.DLL::RtlUnwind @ 1000ba40 ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 1000ba40-1000ba45
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x1000ba40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}


