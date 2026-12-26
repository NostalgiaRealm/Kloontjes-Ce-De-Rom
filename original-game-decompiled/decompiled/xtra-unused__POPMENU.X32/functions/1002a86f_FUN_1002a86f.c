
/* ==== FUN_1002a86f @ 1002a86f ==== 
 * signature: undefined4 __thiscall FUN_1002a86f(void * this, int param_1)
 * body: 1002a86f-1002a940
 */

undefined4 __thiscall FUN_1002a86f(void *this,int param_1)

{
  int iVar1;
  undefined2 local_10;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = FUN_1000de35(*(int *)((int)this + 0x954));
  local_10 = 0;
  do {
    if (*(short *)((int)this + 0x94c) <= local_10) {
LAB_1002a924:
      FUN_1000de5c(*(int *)((int)this + 0x954));
      return local_8;
    }
    if ((*(int *)(local_10 * 0x14 + iVar1) == param_1) &&
       (*(short *)(local_10 * 0x14 + 4 + iVar1) != 0)) {
      *(undefined2 *)(local_10 * 0x14 + 4 + iVar1) = 0;
      *(undefined4 *)(local_10 * 0x14 + iVar1) = 0;
      local_8 = 1;
      goto LAB_1002a924;
    }
    local_10 = local_10 + 1;
  } while( true );
}


