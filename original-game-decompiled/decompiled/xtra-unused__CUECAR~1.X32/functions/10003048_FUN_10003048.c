
/* ==== FUN_10003048 @ 10003048 ==== 
 * signature: undefined4 __thiscall FUN_10003048(void * this, LPCSTR param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 10003048-10003085
 */

undefined4 __thiscall
FUN_10003048(void *this,LPCSTR param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  FUN_100110aa(this,&DAT_1001923c,param_2,param_3,param_4,param_5);
  FUN_10001d42((void *)((int)this + 0x3c),param_1);
  *(undefined4 *)((int)this + 100) = param_6;
  FUN_10003086(this);
  return 1;
}


