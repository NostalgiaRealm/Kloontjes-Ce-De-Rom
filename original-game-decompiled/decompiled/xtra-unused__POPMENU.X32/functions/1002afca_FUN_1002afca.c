
/* ==== FUN_1002afca @ 1002afca ==== 
 * signature: undefined4 __thiscall FUN_1002afca(void * this, int param_1, short param_2, short param_3)
 * body: 1002afca-1002b09b
 */

undefined4 __thiscall FUN_1002afca(void *this,int param_1,short param_2,short param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = FUN_1000de35(*(int *)((int)this + 0x954));
  local_10 = 0;
  do {
    if (*(short *)((int)this + 0x94c) <= local_10) {
LAB_1002b07f:
      FUN_1000de5c(*(int *)((int)this + 0x954));
      return local_8;
    }
    if ((*(int *)(local_10 * 0x14 + 8 + iVar1) == param_1) &&
       (*(short *)(local_10 * 0x14 + 0xc + iVar1) == param_2)) {
      *(short *)(local_10 * 0x14 + 0xc + iVar1) =
           *(short *)(local_10 * 0x14 + 0xc + iVar1) + param_3;
      local_8 = 1;
      goto LAB_1002b07f;
    }
    local_10 = local_10 + 1;
  } while( true );
}


