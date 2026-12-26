
/* ==== FUN_10028128 @ 10028128 ==== 
 * signature: int __thiscall FUN_10028128(void * this, char * param_1)
 * body: 10028128-1002816f;10028175-100281af;100281b5-100281c6;100281cc-100281e4
 */

int __thiscall FUN_10028128(void *this,char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_18;
  undefined4 local_c;
  int local_8;
  
  iVar1 = FUN_1002a422(this,param_1,(short *)&local_c);
  if ((iVar1 == 0) || ((short)local_c == 0)) {
    local_18 = -0x213a;
  }
  else {
    uVar2 = (**(code **)(*(int *)this + 0xa8))(iVar1,local_c);
    local_18 = FUN_1002aa1e(uVar2,&local_8);
  }
  if (local_18 != 0) {
    local_8 = local_18;
  }
  return local_8;
}


