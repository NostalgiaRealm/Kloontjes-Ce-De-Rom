
/* ==== FUN_10007495 @ 10007495 ==== 
 * signature: undefined4 __thiscall FUN_10007495(void * this, undefined4 param_1, undefined4 param_2)
 * body: 10007495-100074f4;100074fa-1000752f;10007535-10007567;1000756d-100075d8
 */

undefined4 __thiscall FUN_10007495(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int local_1c;
  undefined4 local_18;
  short local_14 [4];
  undefined4 local_c;
  short *local_8;
  
  local_c = 0;
  local_8 = (short *)0x0;
  iVar1 = FUN_10006f2b((int)this);
  if (iVar1 == 0) {
    local_c = 0xffffe09e;
  }
  else {
    local_1c = (**(code **)(*(int *)this + 0x8c))(param_1,param_2);
    local_18 = *(undefined4 *)((int)this + 8);
    if (*(int *)((int)this + 8) != local_1c) {
      iVar1 = (**(code **)(**(int **)((int)this + 4) + 0x14))(local_14);
      if (iVar1 == 0) {
        FUN_10006d80();
        local_c = 0xffffe0a3;
      }
      else {
        local_8 = (short *)FUN_1002e070(80000);
        if (local_8 == (short *)0x0) {
          FUN_10006d80();
          local_c = 0xffffe0be;
        }
        else {
          FUN_100075d9(this,param_1,(short)param_2,local_14,&local_1c,&local_18,local_8);
        }
      }
    }
  }
  if (local_8 != (short *)0x0) {
    FUN_1002dc20(local_8);
  }
  return local_c;
}


