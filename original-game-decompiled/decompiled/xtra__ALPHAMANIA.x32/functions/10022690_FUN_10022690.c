
/* ==== FUN_10022690 @ 10022690 ==== 
 * signature: int __thiscall FUN_10022690(void * this, undefined4 param_1)
 * body: 10022690-100226ec
 */

int __thiscall FUN_10022690(void *this,undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined1 local_14 [4];
  int local_10 [2];
  undefined4 uStack_8;
  
  iVar1 = FUN_100221f0(this,local_10,param_1,0);
  if (iVar1 == 0) {
    piVar3 = local_10;
    iVar1 = (**(code **)(**(int **)((int)this + 0x7c) + 0xc))
                      (*(int **)((int)this + 0x7c),piVar3,&DAT_100336c8,local_14);
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
      (**(code **)(*piVar3 + 0x28))(piVar3,0,uStack_8);
      (**(code **)(*piVar2 + 8))(piVar2);
    }
  }
  return iVar1;
}


