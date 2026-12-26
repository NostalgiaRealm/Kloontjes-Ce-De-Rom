
/* ==== FUN_10003990 @ 10003990 ==== 
 * signature: undefined4 __thiscall FUN_10003990(void * this, int param_1, int param_2)
 * body: 10003990-10003a90
 */

undefined4 __thiscall FUN_10003990(void *this,int param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  
  if (param_2 == 0) {
    *(undefined2 *)(param_1 + 0x18) = 1;
    *(undefined4 *)(param_1 + 0x14) = 2;
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)((int)this + 0x18) = 1;
  }
  else if (param_2 == 2) {
    *(undefined2 *)(param_1 + 0x18) = 4;
    *(undefined4 *)(param_1 + 0x14) = 1;
    iVar3 = *(int *)(param_1 + 4) << 2;
    *(int *)(param_1 + 0x10) = iVar3;
    *(int *)((int)this + 0x14) = iVar3;
    *(undefined4 *)((int)this + 0x18) = 1;
  }
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x20) = 0x100;
    *(undefined4 *)(param_1 + 0x24) = 0x100;
    uVar4 = 0;
    do {
      bVar2 = (byte)(uVar4 >> 5) & 7;
      bVar2 = (bVar2 * '\b' | bVar2) << 2 | bVar2 >> 1;
      pbVar1 = (byte *)(param_1 + 0x2a + (short)uVar4 * 8);
      iVar3 = param_1 + (short)uVar4 * 8;
      *pbVar1 = bVar2;
      pbVar1[1] = bVar2;
      bVar2 = (byte)(uVar4 >> 2) & 7;
      bVar2 = (bVar2 * '\b' | bVar2) << 2 | bVar2 >> 1;
      *(byte *)(iVar3 + 0x2c) = bVar2;
      *(byte *)(iVar3 + 0x2d) = bVar2;
      uVar5 = uVar4 + 1;
      bVar2 = (byte)uVar4 & 3;
      bVar2 = bVar2 | ((bVar2 * '\x04' | bVar2) << 2 | bVar2) << 2;
      *(byte *)(iVar3 + 0x2e) = bVar2;
      *(byte *)(iVar3 + 0x2f) = bVar2;
      *(undefined2 *)(iVar3 + 0x28) = 0;
      uVar4 = uVar5;
    } while ((short)uVar5 < 0x100);
  }
  return 0;
}


