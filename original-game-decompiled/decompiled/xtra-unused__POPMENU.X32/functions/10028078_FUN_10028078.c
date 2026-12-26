
/* ==== FUN_10028078 @ 10028078 ==== 
 * signature: int __thiscall FUN_10028078(void * this, char * param_1, undefined4 param_2)
 * body: 10028078-100280ac;100280b2-100280e6;100280ec-10028127
 */

int __thiscall FUN_10028078(void *this,char *param_1,undefined4 param_2)

{
  int iVar1;
  int local_14;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = FUN_1002a941(param_2,&local_c);
  if (local_14 == 0) {
    iVar1 = FUN_1002a422(this,param_1,(short *)&local_8);
    if ((iVar1 == 0) || ((short)local_8 == 0)) {
      local_14 = -0x213a;
    }
    else {
      (**(code **)(*(int *)this + 0x6c))(iVar1,local_8,*(undefined4 *)((int)this + 0x21c),1,local_c)
      ;
    }
  }
  return local_14;
}


