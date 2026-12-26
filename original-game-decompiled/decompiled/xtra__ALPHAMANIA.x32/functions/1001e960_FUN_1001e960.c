
/* ==== FUN_1001e960 @ 1001e960 ==== 
 * signature: undefined __thiscall FUN_1001e960(void * this, byte param_1, undefined1 * param_2, undefined1 * param_3, undefined1 * param_4)
 * body: 1001e960-1001e995
 */

void __thiscall
FUN_1001e960(void *this,byte param_1,undefined1 *param_2,undefined1 *param_3,undefined1 *param_4)

{
  int iVar1;
  
  iVar1 = (uint)param_1 * *(int *)((int)this + 0x10) + *(int *)((int)this + 4);
  *param_2 = *(undefined1 *)(*(int *)((int)this + 0x18) + iVar1);
  *param_3 = *(undefined1 *)(*(int *)((int)this + 0x1c) + iVar1);
  *param_4 = *(undefined1 *)(*(int *)((int)this + 0x20) + iVar1);
  return;
}


