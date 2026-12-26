
/* ==== FUN_100017c0 @ 100017c0 ==== 
 * signature: undefined __thiscall FUN_100017c0(void * this, int param_1, int param_2)
 * body: 100017c0-10001928
 */

void __thiscall FUN_100017c0(void *this,int param_1,int param_2)

{
  int iVar1;
  undefined2 *puVar2;
  short local_2;
  
  if (param_1 == 0) {
    *(undefined2 *)(param_2 + 0x18) = 3;
    switch(*(undefined4 *)(param_2 + 0x14)) {
    case 1:
      *(uint *)((int)this + 4) = *(uint *)((int)this + 4) | 1;
      break;
    case 3:
      *(uint *)((int)this + 4) = *(uint *)((int)this + 4) | 1;
    case 2:
      *(uint *)((int)this + 4) = *(uint *)((int)this + 4) | 2;
      FUN_10007cb0(*(int *)((int)this + 8),0x106);
      if ((local_2 == 0) || (local_2 == 1)) {
        *(uint *)((int)this + 4) = *(uint *)((int)this + 4) | 4;
      }
      break;
    case 4:
      *(uint *)((int)this + 4) = *(uint *)((int)this + 4) | 8;
      break;
    case 7:
      *(uint *)((int)this + 4) = *(uint *)((int)this + 4) | 0x80;
      *(undefined2 *)(param_2 + 0x1a) = 8;
    }
  }
  else if (param_1 == 1) {
    if (*(int *)(param_2 + 0x14) == 3) {
      *(uint *)((int)this + 4) = *(uint *)((int)this + 4) | 0x10;
      *(undefined2 *)(param_2 + 0x18) = 4;
    }
  }
  else if (param_1 == 2) {
    *(undefined2 *)(param_2 + 0x18) = 1;
    if (*(int *)(param_2 + 0x14) == 3) {
      *(uint *)((int)this + 4) = *(uint *)((int)this + 4) | 1;
    }
    else if (*(int *)(param_2 + 0x14) == 7) {
      *(uint *)((int)this + 4) = *(uint *)((int)this + 4) | 0x40;
      *(undefined2 *)(param_2 + 0x1a) = 1;
      *(undefined4 *)(param_2 + 0x20) = 2;
      *(undefined4 *)(param_2 + 0x24) = 0x100;
      *(undefined2 *)(param_2 + 0x28) = 0;
      *(undefined2 *)(param_2 + 0x2a) = 0;
      *(undefined2 *)(param_2 + 0x2c) = 0;
      *(undefined2 *)(param_2 + 0x2e) = 0;
      iVar1 = 0xff;
      puVar2 = (undefined2 *)(param_2 + 0x30);
      do {
        *puVar2 = 0;
        puVar2[1] = 0xffff;
        iVar1 = iVar1 + -1;
        puVar2[2] = 0xffff;
        puVar2[3] = 0xffff;
        puVar2 = puVar2 + 4;
      } while (iVar1 != 0);
    }
  }
  if ((param_1 == 7) || ((*(int *)(param_2 + 0x14) == 7 && (param_1 == 2)))) {
    iVar1 = *(int *)(param_2 + 4) + 7;
    iVar1 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
  }
  else {
    iVar1 = (int)*(short *)(param_2 + 0x18) * *(int *)(param_2 + 4);
  }
  *(int *)(param_2 + 0x10) = iVar1;
  *(int *)(param_2 + 0x14) = param_1;
  return;
}


