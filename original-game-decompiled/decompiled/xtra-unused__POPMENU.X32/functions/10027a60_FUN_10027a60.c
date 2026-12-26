
/* ==== FUN_10027a60 @ 10027a60 ==== 
 * signature: undefined4 __thiscall FUN_10027a60(void * this, char * param_1)
 * body: 10027a60-10027aa7;10027aad-10027ad6
 */

undefined4 __thiscall FUN_10027a60(void *this,char *param_1)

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
    (**(code **)(*(int *)this + 0xa0))(iVar1,local_8);
  }
  return local_10;
}


