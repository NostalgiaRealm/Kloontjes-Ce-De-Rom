
/* ==== FUN_10029cc4 @ 10029cc4 ==== 
 * signature: undefined4 __thiscall FUN_10029cc4(void * this, int param_1, int param_2)
 * body: 10029cc4-10029d81
 */

undefined4 __thiscall FUN_10029cc4(void *this,int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 extraout_var;
  undefined2 local_10;
  undefined2 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  if (param_2 == 0) {
    local_8 = FUN_1000de35(*(int *)((int)this + 0x954));
  }
  else {
    local_8 = param_2;
  }
  local_c = 0;
  do {
    iVar1 = (int)*(short *)((int)this + 0x94c);
    if (iVar1 <= local_c) {
LAB_10029d5a:
      uVar2 = (undefined2)((uint)iVar1 >> 0x10);
      if (param_2 == 0) {
        FUN_1000de5c(*(int *)((int)this + 0x954));
        uVar2 = extraout_var;
      }
      return CONCAT22(uVar2,local_10);
    }
    if (*(int *)(local_c * 0x14 + local_8) == param_1) {
      local_10 = *(undefined2 *)(local_c * 0x14 + 4 + local_8);
      iVar1 = CONCAT22((short)((uint)(local_c * 0x14) >> 0x10),local_10);
      goto LAB_10029d5a;
    }
    local_c = local_c + 1;
  } while( true );
}


