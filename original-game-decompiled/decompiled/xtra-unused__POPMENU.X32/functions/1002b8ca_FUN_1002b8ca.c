
/* ==== FUN_1002b8ca @ 1002b8ca ==== 
 * signature: undefined __thiscall FUN_1002b8ca(void * this, undefined4 param_1)
 * body: 1002b8ca-1002b956
 */

void __thiscall FUN_1002b8ca(void *this,undefined4 param_1)

{
  char local_10c [252];
  ushort local_10 [2];
  int local_c;
  undefined4 local_8;
  
  FUN_1002caeb(this,param_1,local_10,(ushort *)&local_8,&local_c);
  FUN_10027c4f(this,local_10[0],(ushort)local_8,local_10c);
  if (local_10c[0] != '-') {
    FUN_10029e42(this,local_10[0],(short)local_8);
    FUN_1002b29f(this,local_c,local_10[0],local_8);
  }
  return;
}


