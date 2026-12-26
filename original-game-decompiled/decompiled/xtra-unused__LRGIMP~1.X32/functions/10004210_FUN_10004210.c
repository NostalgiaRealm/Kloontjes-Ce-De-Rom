
/* ==== FUN_10004210 @ 10004210 ==== 
 * signature: undefined4 * __thiscall FUN_10004210(void * this, int * param_1, int * param_2)
 * body: 10004210-10004259
 */

undefined4 * __thiscall FUN_10004210(void *this,int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(int **)this = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))(param_1);
  }
  *(int **)((int)this + 4) = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(param_2);
  }
  puVar2 = (undefined4 *)((int)this + 0x14);
  for (iVar1 = 0x80; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined4 *)((int)this + 8) = 0xffffffff;
  *(undefined4 *)((int)this + 0xc) = 0xffffffff;
  *(undefined4 *)((int)this + 0x10) = 0;
  return this;
}


