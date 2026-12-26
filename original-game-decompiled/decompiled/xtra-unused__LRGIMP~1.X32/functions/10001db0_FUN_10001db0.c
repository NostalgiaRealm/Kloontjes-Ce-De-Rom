
/* ==== FUN_10001db0 @ 10001db0 ==== 
 * signature: undefined4 * __thiscall FUN_10001db0(void * this, undefined4 * param_1, int * param_2, int * param_3, int param_4)
 * body: 10001db0-10001ff6
 */

undefined4 * __thiscall
FUN_10001db0(void *this,undefined4 *param_1,int *param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 *puStack_4;
  
  *(undefined4 *)((int)this + 0x214) = 0;
  *(undefined4 *)((int)this + 0x20c) = 0;
  *(undefined4 *)((int)this + 0x210) = 0;
  *(int **)((int)this + 0x204) = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(param_2);
  }
  *(int **)((int)this + 0x200) = param_3;
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))(param_3);
  }
  puVar4 = this;
  for (iVar3 = 0x80; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)this = DAT_1000c030;
  *(undefined4 *)((int)this + 4) = DAT_1000c034;
  *(undefined4 *)((int)this + 8) = DAT_1000c038;
  *(undefined4 *)((int)this + 0xc) = DAT_1000c03c;
  *(undefined2 *)((int)this + 0x10) = DAT_1000c040;
  *(undefined4 *)((int)this + 0x12) = 100;
  *(undefined4 *)((int)this + 0x16) = param_1[1];
  uVar1 = *param_1;
  *(undefined4 *)((int)this + 0x1e) = 0;
  *(undefined4 *)((int)this + 0x1a) = uVar1;
  *(int *)((int)this + 0x22) = param_1[3] * 1000;
  iVar3 = param_1[5];
  if (iVar3 == 0) {
    *(undefined4 *)((int)this + 0x26) = 3;
    *(undefined4 *)((int)this + 0x2a) = 0;
    if (param_4 == 1) {
      *(undefined4 *)((int)this + 0x26) = 4;
      *(undefined4 *)((int)this + 0x214) = 1;
    }
  }
  else if (iVar3 == 1) {
    *(undefined4 *)((int)this + 0x26) = 4;
    *(undefined4 *)((int)this + 0x2a) = 0;
  }
  else if (iVar3 == 4) {
    *(undefined4 *)((int)this + 0x26) = 4;
    *(undefined4 *)((int)this + 0x2a) = 1;
  }
  iVar3 = 0;
  if (0 < *(int *)((int)this + 0x26)) {
    do {
      bVar2 = (byte)iVar3;
      iVar3 = iVar3 + 1;
      *(uint *)((int)this + 0x3a) = *(uint *)((int)this + 0x3a) | 1 << (bVar2 & 0x1f);
    } while (iVar3 < *(int *)((int)this + 0x26));
  }
  *(undefined4 *)((int)this + 0x2e) = 0;
  *(undefined4 *)((int)this + 0x32) = 0;
  *(undefined4 *)((int)this + 0x36) = 0;
  *(undefined4 *)((int)this + 0x3e) = 0;
  *(undefined4 *)((int)this + 0x42) = 0;
  iVar3 = param_1[5];
  if (-1 < iVar3) {
    if (iVar3 < 2) {
      *(undefined1 *)((int)this + 0x48) = 0xff;
      *(undefined1 *)((int)this + 0x47) = 0xff;
      *(undefined1 *)((int)this + 0x46) = 0xff;
      if ((param_1[5] == 0) && (param_4 != 1)) {
        puStack_4 = (undefined2 *)((int)this + 0x49);
      }
      else if ((param_1[5] == 1) || (param_4 == 1)) {
        *(undefined1 *)((int)this + 0x49) = 0;
        puStack_4 = (undefined2 *)((int)this + 0x4a);
      }
      *puStack_4 = 0xff;
      puStack_4[1] = 0;
      puStack_4[2] = 0;
      puStack_4[3] = 0;
      puStack_4[4] = 0;
      puStack_4[5] = 0xff;
      puStack_4[6] = 0;
      puStack_4[7] = 0;
      puStack_4[8] = 0;
      puStack_4[9] = 0;
      puStack_4[10] = 0xff;
      puStack_4[0xb] = 0;
      return this;
    }
    if (iVar3 != 4) {
      return this;
    }
    *(undefined1 *)((int)this + 0x49) = 0xff;
    *(undefined1 *)((int)this + 0x48) = 0xff;
    *(undefined1 *)((int)this + 0x47) = 0xff;
    *(undefined1 *)((int)this + 0x46) = 0xff;
    *(undefined2 *)((int)this + 0x4a) = 0xff;
    *(undefined2 *)((int)this + 0x4c) = 0;
    *(undefined2 *)((int)this + 0x4e) = 0;
    *(undefined2 *)((int)this + 0x50) = 0;
    *(undefined2 *)((int)this + 0x52) = 0;
    *(undefined2 *)((int)this + 0x54) = 0xff;
    *(undefined2 *)((int)this + 0x56) = 0;
    *(undefined2 *)((int)this + 0x58) = 0;
    *(undefined2 *)((int)this + 0x5a) = 0;
    *(undefined2 *)((int)this + 0x5c) = 0;
    *(undefined2 *)((int)this + 0x5e) = 0xff;
    *(undefined2 *)((int)this + 0x60) = 0;
    *(undefined2 *)((int)this + 0x62) = 0;
    *(undefined2 *)((int)this + 100) = 0;
    *(undefined2 *)((int)this + 0x66) = 0;
    *(undefined2 *)((int)this + 0x68) = 0xff;
  }
  return this;
}


