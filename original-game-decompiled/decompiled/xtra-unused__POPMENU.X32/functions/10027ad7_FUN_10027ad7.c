
/* ==== FUN_10027ad7 @ 10027ad7 ==== 
 * signature: undefined4 __thiscall FUN_10027ad7(void * this, char * param_1, undefined4 param_2)
 * body: 10027ad7-10027b1e;10027b24-10027b68
 */

undefined4 __thiscall FUN_10027ad7(void *this,char *param_1,undefined4 param_2)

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
    (**(code **)(*(int *)this + 0x88))(iVar1,local_8,param_2);
    *(undefined4 *)((int)this + 0x948) = 1;
  }
  return local_10;
}


