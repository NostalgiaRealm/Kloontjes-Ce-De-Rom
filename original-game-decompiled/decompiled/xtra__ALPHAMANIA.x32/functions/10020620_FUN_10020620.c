
/* ==== FUN_10020620 @ 10020620 ==== 
 * signature: int __thiscall FUN_10020620(void * this, int * param_1)
 * body: 10020620-10020678
 */

int __thiscall FUN_10020620(void *this,int *param_1)

{
  int iVar1;
  undefined4 local_c;
  undefined1 local_8 [4];
  undefined4 uStack_4;
  
  iVar1 = FUN_10020710(this,0x100356c4,&local_c);
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0xc))(param_1,local_c,local_8);
    FUN_100208d0(this,&stack0xffffffec,uStack_4);
    (**(code **)(**(int **)((int)this + 0x70) + 0x30))(*(int **)((int)this + 0x70),&stack0xffffffec)
    ;
  }
  return iVar1;
}


