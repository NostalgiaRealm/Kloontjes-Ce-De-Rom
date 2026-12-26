
/* ==== FUN_100033b0 @ 100033b0 ==== 
 * signature: undefined4 * __thiscall FUN_100033b0(void * this, int * param_1)
 * body: 100033b0-10003400
 */

undefined4 * __thiscall FUN_100033b0(void *this,int *param_1)

{
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_1002d3f8;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  iVar1 = FUN_10003410(*(int **)(*(int *)((int)this + 4) + 8));
  if (iVar1 == 0) {
    *(undefined4 *)(*(int *)((int)this + 4) + 0x18) = 1;
    *(undefined4 *)(*(int *)((int)this + 4) + 0x1c) = 0;
    *(undefined4 *)(*(int *)((int)this + 4) + 0x20) = 0;
    iVar1 = 0;
  }
  *param_1 = iVar1;
  return this;
}


