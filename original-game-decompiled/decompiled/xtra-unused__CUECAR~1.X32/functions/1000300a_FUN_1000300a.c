
/* ==== FUN_1000300a @ 1000300a ==== 
 * signature: undefined4 __thiscall FUN_1000300a(void * this, ushort param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 1000300a-10003047
 */

undefined4 __thiscall
FUN_1000300a(void *this,ushort param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  FUN_100110aa(this,&DAT_1001923c,param_2,param_3,param_4,param_5);
  FUN_10001cff((void *)((int)this + 0x3c),param_1);
  *(undefined4 *)((int)this + 100) = param_6;
  FUN_10003086(this);
  return 1;
}


