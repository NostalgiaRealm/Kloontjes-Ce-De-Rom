
/* ==== FUN_100115a0 @ 100115a0 ==== 
 * signature: undefined4 __thiscall FUN_100115a0(void * this, undefined4 * param_1)
 * body: 100115a0-10011662
 */

undefined4 __thiscall FUN_100115a0(void *this,undefined4 *param_1)

{
  int unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  int local_70;
  int aiStack_6c [22];
  undefined4 local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10011663;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0;
  *param_1 = 0;
  ifstream::ifstream((ifstream *)&local_70,this,0x20,0xa00);
  local_8 = 0;
  if (*(int *)(*(int *)((int)aiStack_6c + *(int *)(local_70 + 4)) + 0x4c) == -1) {
    FUN_10011570((int)this);
    local_14 = FUN_100116a0(this);
  }
  else {
    istream::read((istream *)&local_70,(char *)((int)this + 0x118),0x18);
    close(unaff_EDI);
    FUN_100118b0((int)this);
    if (*(int *)((int)this + 0x118) == -0x52f1ecc3) {
      *param_1 = 1;
    }
    else {
      FUN_10011570((int)this);
      local_14 = 0x6f;
    }
  }
  local_8 = 0xffffffff;
  FUN_1001166d();
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


