
/* ==== FUN_10024fc0 @ 10024fc0 ==== 
 * signature: undefined4 __thiscall FUN_10024fc0(void * this, int param_1, int param_2, undefined4 param_3, int param_4)
 * body: 10024fc0-10025073
 */

undefined4 __thiscall
FUN_10024fc0(void *this,int param_1,int param_2,undefined4 param_3,int param_4)

{
  void *pvVar1;
  int *piVar2;
  undefined4 local_4;
  
  local_4 = 0;
  if (param_1 == *(int *)((int)this + 8)) {
    pvVar1 = *(void **)(*(int *)((int)this + 8) + 0x40 + param_2 * 4);
    if (pvVar1 == (void *)0x0) {
      return 0xfffffecc;
    }
    FUN_10001660(pvVar1,param_3);
    *(int *)((int)this + param_2 * 4 + 0xc) = param_4;
  }
  else if (*(void **)((int)this + 4) == (void *)0x0) {
    pvVar1 = (void *)FUN_100253c0(0x1c);
    piVar2 = (int *)0x0;
    if (pvVar1 != (void *)0x0) {
      piVar2 = FUN_10024dd0(pvVar1,param_1,param_2,param_3,param_4,(int)this,&local_4);
    }
    if (piVar2 == (int *)0x0) {
      local_4 = 0x80040002;
    }
  }
  else {
    local_4 = FUN_10024fc0(*(void **)((int)this + 4),param_1,param_2,param_3,param_4);
  }
  return local_4;
}


