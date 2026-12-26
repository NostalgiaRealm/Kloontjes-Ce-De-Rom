
/* ==== FUN_10028263 @ 10028263 ==== 
 * signature: int __thiscall FUN_10028263(void * this, char * param_1)
 * body: 10028263-100282aa;100282b0-100282da;100282e0-100282f3
 */

int __thiscall FUN_10028263(void *this,char *param_1)

{
  int iVar1;
  int local_14;
  int local_c;
  undefined4 local_8;
  
  local_14 = 0;
  iVar1 = FUN_1002a422(this,param_1,(short *)&local_8);
  if ((iVar1 == 0) || ((short)local_8 == 0)) {
    local_14 = -0x213a;
  }
  else {
    local_c = (**(code **)(*(int *)this + 0xac))(iVar1,local_8);
  }
  if (local_14 != 0) {
    local_c = local_14;
  }
  return local_c;
}


