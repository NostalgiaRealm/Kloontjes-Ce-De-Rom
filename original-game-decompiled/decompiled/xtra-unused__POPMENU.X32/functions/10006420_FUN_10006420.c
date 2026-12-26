
/* ==== FUN_10006420 @ 10006420 ==== 
 * signature: undefined4 __thiscall FUN_10006420(void * this, int * param_1, int param_2, int * param_3)
 * body: 10006420-1000647a
 */

undefined4 __thiscall FUN_10006420(void *this,int *param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  void *this_00;
  uint local_14;
  int *local_c;
  uint local_8;
  
  local_c = (int *)0x0;
  iVar1 = FUN_1001cba4(param_1,(int *)0x0,4,(int *)((int)this + 0x28),(int *)((int)this + 0x2c));
  if (iVar1 != 0) {
    FUN_10006d90();
    uVar2 = thunk_FUN_100065a8();
    return uVar2;
  }
  this_00 = (void *)0xc;
  (**(code **)(*param_3 + 0x18))(0xc,*(undefined4 *)((int)this + 0x28));
  local_14 = 1;
  while( true ) {
    uVar3 = FUN_1000dea4(*(undefined4 **)((int)this_00 + 0x28));
    if (uVar3 < local_14) break;
    FUN_1000dda3(*(void **)((int)this_00 + 0x2c),local_14,(int)&local_c);
    FUN_1001d9ef(param_1,local_c,&DAT_1003e60c,1,&local_8);
    if (local_8 == 0) {
      (**(code **)(*param_3 + 0x20))(0xc,local_14);
    }
    local_14 = local_14 + 1;
  }
  *(undefined4 *)((int)this_00 + 0x18) = **(undefined4 **)(param_2 + 0xc);
  FUN_100066f6(this_00,param_1,**(uint **)(param_2 + 0xc));
  (**(code **)(*param_3 + 0x18))(0xe,*(undefined4 *)((int)this_00 + 0x30));
  (**(code **)(*param_3 + 0xc))(0xc,*(undefined4 *)((int)this_00 + 0x18),1);
  if (*(int *)((int)this_00 + 0x30) != 0) {
    iVar1 = FUN_1001dc09(*(undefined4 **)((int)this_00 + 0x30),*(int **)(param_2 + 0xc));
    (**(code **)(*param_3 + 0xc))(0xe,iVar1,1);
    *(int *)((int)this_00 + 0x1c) = iVar1;
  }
  uVar2 = FUN_100065b5();
  return uVar2;
}


