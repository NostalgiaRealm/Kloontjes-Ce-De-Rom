
/* ==== FUN_10011340 @ 10011340 ==== 
 * signature: undefined __thiscall FUN_10011340(void * this, int * param_1, int * param_2)
 * body: 10011340-1001136d
 */

void __thiscall FUN_10011340(void *this,int *param_1,int *param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)((int)this + 0xc)) {
    do {
      iVar2 = iVar2 + 1;
      uVar1 = FUN_100106f0(param_1);
      *(undefined1 *)*param_2 = uVar1;
      *param_2 = *param_2 + 1;
    } while (iVar2 < *(int *)((int)this + 0xc));
  }
  return;
}


