
/* ==== FUN_100281e5 @ 100281e5 ==== 
 * signature: undefined4 __thiscall FUN_100281e5(void * this, char * param_1, undefined4 param_2)
 * body: 100281e5-1002822c;10028232-10028262
 */

undefined4 __thiscall FUN_100281e5(void *this,char *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_8;
  
  iVar1 = FUN_1002a422(this,param_1,(short *)&local_8);
  if ((iVar1 == 0) || ((short)local_8 == 0)) {
    local_10 = 0xffffdec6;
  }
  else {
    local_10 = (**(code **)(*(int *)this + 0x9c))(iVar1,local_8,param_2);
  }
  return local_10;
}


