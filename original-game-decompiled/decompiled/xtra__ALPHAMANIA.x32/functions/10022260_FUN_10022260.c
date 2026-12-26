
/* ==== FUN_10022260 @ 10022260 ==== 
 * signature: int __thiscall FUN_10022260(void * this, undefined4 param_1, undefined4 param_2)
 * body: 10022260-100222f6
 */

int __thiscall FUN_10022260(void *this,undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_18 [4];
  int local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  iVar2 = FUN_100208d0(this,param_2,&local_14);
  if (iVar2 != 0) {
    FUN_1001fa40(this,0x3a);
    return -0x7ffbf826;
  }
  iVar2 = FUN_10022160(this,&local_10,&local_14);
  if (iVar2 != 0) {
    FUN_1001fa40(this,0x3a);
  }
  piVar3 = (int *)&DAT_100336c8;
  iVar2 = (**(code **)(**(int **)((int)this + 0x7c) + 0xc))
                    (*(int **)((int)this + 0x7c),&local_10,&DAT_100336c8,local_18);
  if (iVar2 == 0) {
    piVar1 = *(int **)((int)this + 100);
    iVar2 = (**(code **)(*piVar3 + 0x10))(piVar3,uStack_c);
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return iVar2;
}


