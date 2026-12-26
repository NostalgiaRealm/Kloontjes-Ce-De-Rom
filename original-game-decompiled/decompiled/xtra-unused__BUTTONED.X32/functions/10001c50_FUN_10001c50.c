
/* ==== FUN_10001c50 @ 10001c50 ==== 
 * signature: undefined4 * __thiscall FUN_10001c50(void * this, int param_1)
 * body: 10001c50-10001d49
 */

undefined4 * __thiscall FUN_10001c50(void *this,int param_1)

{
  short *psVar1;
  undefined4 uVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ushort uVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_10 [12];
  
  uVar2 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = local_10;
  *(undefined ***)this = &PTR_FUN_1001f91c;
  *(undefined ***)this = &PTR_FUN_1001f630;
  uVar4 = *(undefined4 *)(param_1 + 4);
  uVar5 = *(undefined4 *)(param_1 + 8);
  psVar1 = (short *)((int)this + 8);
  psVar1[0] = 0;
  psVar1[1] = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = uVar4;
  *(undefined4 *)((int)this + 0x14) = uVar5;
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x10);
  sVar3 = *(short *)(param_1 + 0xe);
  *(short *)((int)this + 0x1c) = sVar3;
  switch(sVar3) {
  case 1:
  case 4:
  case 8:
    *(undefined2 *)((int)this + 0x1e) = 1;
    break;
  case 0x10:
  case 0x18:
    *(undefined2 *)((int)this + 0x1e) = 3;
    break;
  case 0x20:
    *(undefined2 *)((int)this + 0x1e) = 4;
  }
  uVar6 = ((short)*(undefined4 *)((int)this + 0x10) - *psVar1) * sVar3;
  *(ushort *)((int)this + 4) = uVar6;
  if ((uVar6 & 7) == 0) {
    uVar6 = uVar6 >> 3;
  }
  else {
    uVar6 = (uVar6 >> 3) + 1;
  }
  *(ushort *)((int)this + 4) = uVar6;
  if (*(ushort *)(param_1 + 0xe) < 2) {
    *(undefined4 *)((int)this + 0x20) = 1;
  }
  else {
    *(byte *)((int)this + 5) = *(byte *)((int)this + 5) | 0x80;
    *(undefined4 *)((int)this + 0x20) = 2;
  }
  *unaff_FS_OFFSET = uVar2;
  return this;
}


