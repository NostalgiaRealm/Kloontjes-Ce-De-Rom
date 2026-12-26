
/* ==== FUN_1002cb6b @ 1002cb6b ==== 
 * signature: int __thiscall FUN_1002cb6b(void * this, undefined4 param_1, int param_2)
 * body: 1002cb6b-1002cbfd
 */

int __thiscall FUN_1002cb6b(void *this,undefined4 param_1,int param_2)

{
  int local_108;
  int local_104;
  char local_100 [252];
  
  local_108 = 0;
  for (local_104 = 1; local_104 < param_2; local_104 = local_104 + 1) {
    (**(code **)(*(int *)this + 0x80))(param_1,local_104,local_100);
    if (local_100[0] == '-') {
      local_108 = local_108 + 1;
    }
  }
  return local_108;
}


