
/* ==== FUN_10005cf0 @ 10005cf0 ==== 
 * signature: int __thiscall FUN_10005cf0(void * this, undefined4 * param_1)
 * body: 10005cf0-10005d09
 */

int __thiscall FUN_10005cf0(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = param_1[1];
  iVar2 = *(int *)((int)this + 4);
  *(undefined4 *)(iVar2 + 4) = *param_1;
  *(undefined4 *)(iVar2 + 8) = uVar1;
  return iVar2 + 4;
}


