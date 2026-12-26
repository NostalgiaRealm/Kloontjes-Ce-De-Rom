
/* ==== FUN_10006dc0 @ 10006dc0 ==== 
 * signature: undefined4 * __thiscall FUN_10006dc0(void * this, int * param_1)
 * body: 10006dc0-10006e08
 */

undefined4 * __thiscall FUN_10006dc0(void *this,int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  *(undefined ***)this = &PTR_FUN_1001b278;
  puVar1 = (undefined4 *)((int)this + 0x10);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(*(int *)((int)this + 4) + 0x1c);
  *puVar1 = 0;
  piVar2 = *(int **)(*(int *)((int)this + 4) + 0x18);
  iVar3 = 0;
  if ((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(*piVar2 + 0x20))(piVar2,1,puVar1), iVar3 == 0)
     ) {
    (**(code **)(*(int *)*puVar1 + 0x14))((int *)*puVar1);
    iVar3 = 0;
  }
  *param_1 = iVar3;
  return this;
}


