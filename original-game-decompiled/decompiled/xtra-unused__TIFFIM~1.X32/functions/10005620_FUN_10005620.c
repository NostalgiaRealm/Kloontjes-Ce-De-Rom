
/* ==== FUN_10005620 @ 10005620 ==== 
 * signature: undefined4 * __thiscall FUN_10005620(void * this, int * param_1)
 * body: 10005620-1000566c
 */

undefined4 * __thiscall FUN_10005620(void *this,int *param_1)

{
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_100203f0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  iVar1 = FUN_10005670(*(int **)(*(int *)((int)this + 4) + 8));
  if (iVar1 == 0) {
    *(undefined4 *)(*(int *)((int)this + 4) + 0x18) = 1;
    *(undefined4 *)(*(int *)((int)this + 4) + 0x1c) = 0;
    iVar1 = 0;
  }
  *param_1 = iVar1;
  return this;
}


