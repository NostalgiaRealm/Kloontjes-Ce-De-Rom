
/* ==== FUN_10019280 @ 10019280 ==== 
 * signature: undefined4 __thiscall FUN_10019280(void * this, int param_1, uint param_2, int param_3)
 * body: 10019280-10019358
 */

undefined4 __thiscall FUN_10019280(void *this,int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 local_c;
  undefined2 local_8;
  
  local_8 = 0;
  local_c = 0;
  do {
    uVar1 = param_2 & 0xffff;
    if (uVar1 <= local_c) {
LAB_10019349:
      return CONCAT22((short)(uVar1 >> 0x10),local_8);
    }
    iVar2 = FUN_10016b00((byte *)(local_c * 0x200 + param_1 + 0x100),(byte *)((int)this + 0x30c),0);
    if (iVar2 != 0) {
      if (param_3 != 1) {
        uVar1 = local_c + 1;
        local_8 = (undefined2)uVar1;
        goto LAB_10019349;
      }
      iVar2 = FUN_10016b00((byte *)(local_c * 0x200 + param_1),(byte *)((int)this + 0xc),0);
      if (iVar2 != 0) {
        uVar1 = local_c + 1;
        local_8 = (undefined2)uVar1;
        goto LAB_10019349;
      }
    }
    local_c = (uint)(ushort)((short)local_c + 1);
  } while( true );
}


