
/* ==== FUN_1000a990 @ 1000a990 ==== 
 * signature: int __thiscall FUN_1000a990(void * this, int param_1, int param_2)
 * body: 1000a990-1000a9b6
 */

int __thiscall FUN_1000a990(void *this,int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0xc);
  if (iVar1 == param_1) {
    return iVar1;
  }
  *(int *)((int)this + 0xc) = param_1;
  if (param_2 != 0) {
    FUN_1000a9c0(this);
  }
  return iVar1;
}


