
/* ==== FUN_10004c40 @ 10004c40 ==== 
 * signature: undefined4 __thiscall FUN_10004c40(void * this, int param_1, int param_2)
 * body: 10004c40-10004dda
 */

undefined4 __thiscall FUN_10004c40(void *this,int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  
  if ((*(int *)((int)this + 0xc) != 0) && (*(int *)((int)this + 0x10) != 0)) {
    switch(param_2) {
    case 0:
      *(undefined2 *)(param_1 + 0x18) = 1;
      *(undefined4 *)(param_1 + 0x14) = 2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)((int)this + 0x18) = 1;
      break;
    default:
      break;
    case 2:
      *(undefined2 *)(param_1 + 0x18) = 4;
      *(undefined4 *)(param_1 + 0x14) = 1;
      iVar2 = *(int *)(param_1 + 4) << 2;
      *(int *)(param_1 + 0x10) = iVar2;
      *(int *)((int)this + 0x14) = iVar2;
      *(undefined4 *)((int)this + 0x18) = 1;
      break;
    case 3:
      *(undefined2 *)(param_1 + 0x18) = 3;
      *(undefined4 *)(param_1 + 0x14) = 5;
      iVar2 = *(int *)(param_1 + 4) * 3;
      *(int *)(param_1 + 0x10) = iVar2;
      *(undefined4 *)((int)this + 0x18) = 1;
      *(int *)((int)this + 0x14) = iVar2;
      break;
    case 4:
      *(undefined2 *)(param_1 + 0x1a) = 0x10;
      *(undefined4 *)(param_1 + 0x14) = 6;
      *(undefined2 *)(param_1 + 0x18) = 3;
      iVar2 = *(int *)(param_1 + 4) * 6;
      *(int *)(param_1 + 0x10) = iVar2;
      *(undefined4 *)((int)this + 0x18) = 1;
      *(int *)((int)this + 0x14) = iVar2;
      break;
    case 5:
      *(undefined2 *)(param_1 + 0x1a) = 0x10;
      *(undefined4 *)(param_1 + 0x14) = 6;
      *(undefined2 *)(param_1 + 0x18) = 4;
      iVar2 = *(int *)(param_1 + 4) << 3;
      *(int *)(param_1 + 0x10) = iVar2;
      *(undefined4 *)((int)this + 0x18) = 1;
      *(int *)((int)this + 0x14) = iVar2;
    }
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0x20) = 0x100;
      *(undefined4 *)(param_1 + 0x24) = 0x100;
      uVar3 = 0;
      do {
        bVar1 = (byte)(uVar3 >> 5) & 7;
        iVar2 = param_1 + (short)uVar3 * 8;
        *(ushort *)(iVar2 + 0x2a) = (ushort)(byte)((bVar1 * '\b' | bVar1) << 2 | bVar1 >> 1);
        bVar1 = (byte)(uVar3 >> 2) & 7;
        *(ushort *)(iVar2 + 0x2c) = (ushort)(byte)((bVar1 * '\b' | bVar1) << 2 | bVar1 >> 1);
        uVar4 = uVar3 + 1;
        bVar1 = (byte)uVar3 & 3;
        *(ushort *)(iVar2 + 0x2e) =
             (ushort)(byte)(bVar1 | ((bVar1 * '\x04' | bVar1) << 2 | bVar1) << 2);
        *(undefined2 *)(iVar2 + 0x28) = 0;
        uVar3 = uVar4;
      } while ((short)uVar4 < 0x100);
    }
    return 0;
  }
  return 0;
}


