
/* ==== FUN_100279e9 @ 100279e9 ==== 
 * signature: undefined4 __thiscall FUN_100279e9(void * this, char * param_1)
 * body: 100279e9-10027a30;10027a36-10027a5f
 */

undefined4 __thiscall FUN_100279e9(void *this,char *param_1)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_8;
  
  local_10 = 0;
  iVar1 = FUN_1002a422(this,param_1,(short *)&local_8);
  if ((iVar1 == 0) || ((short)local_8 == 0)) {
    local_10 = 0xffffdec6;
  }
  else {
    (**(code **)(*(int *)this + 0xa4))(iVar1,local_8);
  }
  return local_10;
}


