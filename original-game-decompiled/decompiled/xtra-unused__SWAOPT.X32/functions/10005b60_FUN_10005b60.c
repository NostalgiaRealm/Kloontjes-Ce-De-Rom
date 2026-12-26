
/* ==== FUN_10005b60 @ 10005b60 ==== 
 * signature: undefined __thiscall FUN_10005b60(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5)
 * body: 10005b60-10005b94
 */

void __thiscall
FUN_10005b60(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  *(undefined4 *)(*(int *)((int)this + 4) + 0x20) = param_1;
  *(undefined4 *)(*(int *)((int)this + 4) + 0x24) = param_2;
  *(undefined4 *)(*(int *)((int)this + 4) + 0x28) = param_3;
  *(undefined4 *)(*(int *)((int)this + 4) + 0x2c) = param_4;
  *(undefined1 *)(*(int *)((int)this + 4) + 0x30) = param_5;
  return;
}


