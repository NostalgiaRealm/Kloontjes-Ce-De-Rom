
/* ==== FUN_10003450 @ 10003450 ==== 
 * signature: undefined4 __thiscall FUN_10003450(void * this, undefined2 param_1, undefined2 param_2, int param_3, undefined1 param_4)
 * body: 10003450-10003496
 */

undefined4 __thiscall
FUN_10003450(void *this,undefined2 param_1,undefined2 param_2,int param_3,undefined1 param_4)

{
  *(undefined2 *)((int)this + 4) = param_1;
  *(undefined2 *)((int)this + 6) = param_2;
  *(int *)((int)this + 0x118) = param_3;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  if ((param_3 != 1) && (param_3 != 4)) {
    *(undefined1 *)((int)this + 0x123) = param_4;
    return 0;
  }
  *(undefined1 *)((int)this + 0x123) = 8;
  return 0;
}


