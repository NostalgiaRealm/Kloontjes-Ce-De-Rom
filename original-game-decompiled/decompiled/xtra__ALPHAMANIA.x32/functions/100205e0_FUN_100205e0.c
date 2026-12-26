
/* ==== FUN_100205e0 @ 100205e0 ==== 
 * signature: int __thiscall FUN_100205e0(void * this, undefined4 param_1, int * param_2)
 * body: 100205e0-1002061a
 */

int __thiscall FUN_100205e0(void *this,undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  
  piVar1 = *(int **)((int)this + 0x70);
  if (piVar1 == (int *)0x0) {
    iVar2 = -0x46;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,s_regPoint_1003523c);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*param_2 + 0xc))(param_2,*param_2,unaff_retaddr);
      return iVar2;
    }
  }
  return iVar2;
}


