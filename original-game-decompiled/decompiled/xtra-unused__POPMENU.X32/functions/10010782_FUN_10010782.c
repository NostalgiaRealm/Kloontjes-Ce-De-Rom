
/* ==== FUN_10010782 @ 10010782 ==== 
 * signature: undefined4 __thiscall FUN_10010782(void * this, int * param_1, undefined4 param_2, short * param_3)
 * body: 10010782-100107c0;100107c6-100107fa;10010800-10010818
 */

undefined4 __thiscall FUN_10010782(void *this,int *param_1,undefined4 param_2,short *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 local_8;
  
  local_8 = 1;
  uVar1 = FUN_10026008(param_3);
  if ((uVar1 & 0xffff) < (uint)*(ushort *)((int)this + 0x14)) {
    local_8 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x54))(param_2);
    iVar2 = FUN_10025fe8((int)param_3);
    if ((uint)(int)(short)iVar2 < (uVar1 & 0xffff)) {
      local_8 = 0;
    }
  }
  return local_8;
}


