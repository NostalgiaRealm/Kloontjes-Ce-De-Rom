
/* ==== FUN_1000c010 @ 1000c010 ==== 
 * signature: undefined4 __thiscall FUN_1000c010(void * this, undefined4 param_1, void * param_2)
 * body: 1000c010-1000c03f
 */

undefined4 __thiscall FUN_1000c010(void *this,undefined4 param_1,void *param_2)

{
  int iVar1;
  undefined4 local_4;
  
  if ((param_2 == (void *)0x0) || (iVar1 = FUN_1000cf10(param_2,&local_4), iVar1 == 0)) {
    local_4 = FUN_1000b323(this);
  }
  return local_4;
}


