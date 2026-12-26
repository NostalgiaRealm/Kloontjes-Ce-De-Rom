
/* ==== FUN_0050e6f0 @ 0050e6f0 ==== 
 * signature: bool __thiscall FUN_0050e6f0(void * this, int param_1)
 * body: 0050e6f0-0050e726
 */

bool __thiscall FUN_0050e6f0(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x10);
  *(int *)((int)this + 0x10) = iVar1 + 1;
  if (param_1 - iVar1 == -1) {
    FUN_0050e880(s_SmartHeap_error_handler_recursiv_0052b8a0,0);
  }
  return param_1 < iVar1;
}


