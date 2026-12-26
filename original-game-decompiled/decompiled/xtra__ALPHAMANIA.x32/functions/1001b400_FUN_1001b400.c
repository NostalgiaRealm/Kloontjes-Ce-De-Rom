
/* ==== FUN_1001b400 @ 1001b400 ==== 
 * signature: int * __thiscall FUN_1001b400(void * this, int * param_1)
 * body: 1001b400-1001b450
 */

int * __thiscall FUN_1001b400(void *this,int *param_1)

{
  int *this_00;
  int iVar1;
  
  *param_1 = 0;
  this_00 = (int *)FUN_1001b460(this,param_1);
  if (*param_1 != 0) {
    return (int *)0x0;
  }
  iVar1 = FUN_1001b690(this,this_00);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    return (int *)0x0;
  }
  if (*(int *)((int)this + 0x18) != 0) {
    FUN_10005530(this_00,(undefined1 *)0x0);
  }
  return this_00;
}


