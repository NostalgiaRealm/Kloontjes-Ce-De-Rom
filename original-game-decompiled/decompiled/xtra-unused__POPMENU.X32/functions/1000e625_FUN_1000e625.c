
/* ==== FUN_1000e625 @ 1000e625 ==== 
 * signature: int __thiscall FUN_1000e625(void * this, HPALETTE param_1, int param_2)
 * body: 1000e625-1000e67a
 */

int __thiscall FUN_1000e625(void *this,HPALETTE param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1000bcb8(this,param_1,param_2);
  if (iVar1 == 0) {
    iVar2 = (**(code **)(*(int *)this + 0x30))();
    if (iVar2 != 0) {
      (**(code **)(*(int *)this + 0x24))();
    }
  }
  return iVar1;
}


