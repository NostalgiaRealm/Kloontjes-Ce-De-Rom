
/* ==== FUN_10020740 @ 10020740 ==== 
 * signature: int __thiscall FUN_10020740(void * this, undefined4 param_1, int * param_2)
 * body: 10020740-1002078f
 */

int __thiscall FUN_10020740(void *this,undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_1001fcf0(this,0x15,param_2);
  if (*param_2 != 0) {
    return 0;
  }
  *(undefined1 *)(iVar1 + 0x14) = 0;
  iVar2 = (**(code **)(**(int **)((int)this + 0x70) + 0x24))
                    (*(int **)((int)this + 0x70),param_1,iVar1,0x14);
  *param_2 = iVar2;
  iVar3 = iVar1;
  if (iVar2 != 0) {
    iVar3 = 0;
    FUN_1001fd20(this,iVar1);
  }
  return iVar3;
}


