
/* ==== FUN_1000c4f0 @ 1000c4f0 ==== 
 * signature: uint __thiscall FUN_1000c4f0(void * this, int param_1, undefined4 param_2)
 * body: 1000c4f0-1000c612
 */

uint __thiscall FUN_1000c4f0(void *this,int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  CPrintDialog local_a0 [68];
  int local_5c;
  uint local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000c613;
  *unaff_FS_OFFSET = &local_10;
  if (*(int *)(*(int *)(param_1 + 0x44) + 0xc) == 0) {
    FUN_10002150(0,8,0);
    local_14 = 0;
  }
  else {
    FUN_1000c6d0(local_a0,0,0x140006,param_2);
    local_8 = 0;
    *(undefined4 *)(local_5c + 0xc) = *(undefined4 *)((int)this + 4);
    *(undefined4 *)(local_5c + 8) = *(undefined4 *)((int)this + 8);
    *(undefined2 *)(local_5c + 0x1c) = 1;
    *(undefined2 *)(local_5c + 0x18) = *(undefined2 *)(local_5c + 0x1c);
    *(short *)(local_5c + 0x1e) = (short)*(undefined4 *)(*(int *)(param_1 + 0x44) + 0xc);
    *(undefined2 *)(local_5c + 0x1a) = *(undefined2 *)(local_5c + 0x1e);
    iVar1 = CPrintDialog::DoModal(local_a0);
    *(undefined4 *)((int)this + 4) = *(undefined4 *)(local_5c + 0xc);
    *(undefined4 *)((int)this + 8) = *(undefined4 *)(local_5c + 8);
    FUN_1000c3e0((int)this);
    if (iVar1 == 1) {
      if ((*(byte *)(local_5c + 0x14) & 2) == 0) {
        *(undefined4 *)(param_1 + 0x54) = 1;
        *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(*(int *)(param_1 + 0x44) + 0xc);
      }
      else {
        *(uint *)(param_1 + 0x54) = (uint)*(ushort *)(local_5c + 0x18);
        *(uint *)(param_1 + 0x58) = (uint)*(ushort *)(local_5c + 0x1a);
      }
    }
    local_8 = 0xffffffff;
    local_14 = (uint)(iVar1 == 1);
    FUN_1000c61d();
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


