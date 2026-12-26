
/* ==== FUN_10003700 @ 10003700 ==== 
 * signature: undefined4 * __thiscall FUN_10003700(void * this, int * param_1)
 * body: 10003700-10003746
 */

undefined4 * __thiscall FUN_10003700(void *this,int *param_1)

{
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_1000b390;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  iVar1 = FUN_10003750(*(int **)(*(int *)((int)this + 4) + 8));
  if (iVar1 == 0) {
    *(undefined4 *)(*(int *)((int)this + 4) + 0x18) = 0;
    *(undefined4 *)(*(int *)((int)this + 4) + 0x1c) = 0;
    iVar1 = 0;
  }
  *param_1 = iVar1;
  return this;
}


