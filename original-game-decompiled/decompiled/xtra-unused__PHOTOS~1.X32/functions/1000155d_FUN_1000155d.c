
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


