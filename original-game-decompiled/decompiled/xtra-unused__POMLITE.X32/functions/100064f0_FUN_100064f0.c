
/* ==== FUN_100064f0 @ 100064f0 ==== 
 * signature: uint __thiscall FUN_100064f0(void * this, int param_1, undefined4 param_2)
 * body: 100064f0-100065c7
 */

uint __thiscall FUN_100064f0(void *this,int param_1,undefined4 param_2)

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
  pcStack_c = FUN_100065d3;
  *unaff_FS_OFFSET = &local_10;
  iVar1 = FUN_10003850(param_1);
  if (iVar1 == 0) {
    FUN_10002010(0,9,0);
    local_14 = 0;
  }
  else {
    FUN_10006770(local_a0,1,0x140006,param_2);
    local_8 = 0;
    *(undefined4 *)(local_5c + 0xc) = *(undefined4 *)((int)this + 4);
    *(undefined4 *)(local_5c + 8) = *(undefined4 *)((int)this + 8);
    iVar1 = CPrintDialog::DoModal(local_a0);
    *(undefined4 *)((int)this + 4) = *(undefined4 *)(local_5c + 0xc);
    *(undefined4 *)((int)this + 8) = *(undefined4 *)(local_5c + 8);
    *(undefined4 *)(local_5c + 0xc) = 0;
    *(undefined4 *)(local_5c + 8) = 0;
    FUN_100064d0((int)this);
    local_8 = 0xffffffff;
    local_14 = (uint)(iVar1 == 1);
    FUN_100065c8();
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


