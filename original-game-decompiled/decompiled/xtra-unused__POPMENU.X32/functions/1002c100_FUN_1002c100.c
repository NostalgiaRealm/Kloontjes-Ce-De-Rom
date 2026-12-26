
/* ==== FUN_1002c100 @ 1002c100 ==== 
 * signature: undefined __thiscall FUN_1002c100(void * this, undefined1 * param_1, char * param_2)
 * body: 1002c100-1002c1d9
 */

void __thiscall FUN_1002c100(void *this,undefined1 *param_1,char *param_2)

{
  bool bVar1;
  short sVar2;
  int local_18;
  undefined4 local_10;
  int local_c;
  char *local_8;
  
  bVar1 = true;
  *param_1 = 0;
  local_18 = *(int *)((int)this + 0x950);
  local_8 = param_2;
  if (*param_2 == '\0') {
    bVar1 = false;
  }
  while (bVar1) {
    local_c = FUN_1002af3f(local_8,(undefined2 *)&local_10);
    if (local_c == 0) {
      (**(code **)(*(int *)this + 0x80))(local_18,local_10,param_1);
      bVar1 = false;
    }
    else {
      local_18 = (**(code **)(*(int *)this + 0x70))(local_18,local_10);
      if (local_18 == 0) {
        bVar1 = false;
      }
      sVar2 = FUN_10009d60();
      local_8 = (char *)(sVar2 + local_c);
    }
  }
  return;
}


