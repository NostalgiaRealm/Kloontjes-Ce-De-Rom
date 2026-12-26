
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


