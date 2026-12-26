
/* ==== FUN_10018e30 @ 10018e30 ==== 
 * signature: int * __thiscall FUN_10018e30(void * this, int param_1, int * param_2, int param_3)
 * body: 10018e30-10018f06
 */

int * __thiscall FUN_10018e30(void *this,int param_1,int *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  void *this_00;
  int *piVar3;
  undefined3 extraout_var;
  int *piVar4;
  int local_4;
  
  while( true ) {
    local_4 = 0;
    iVar2 = FUN_10006430((int)param_2);
    if (iVar2 == *(int *)((int)this + 0x18)) {
      iVar2 = FUN_10006440((int)param_2);
      if (iVar2 == *(int *)((int)this + 0x14)) {
        return this;
      }
    }
    if (*(int *)((int)this + 0x8c) == 0) break;
    this = (void *)(*(int *)((int)this + 0x8c) + -0x88);
  }
  this_00 = (void *)FUN_10018890(0x98,*(void **)((int)this + 0x94));
  if (this_00 == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_100188e0(this_00,param_1,param_2,param_3,*(int *)((int)this + 0x94),&local_4);
  }
  if (local_4 != 0) {
    return (int *)0x0;
  }
  bVar1 = FUN_10018e10((int)piVar3);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    piVar4 = piVar3 + 0x22;
    if (piVar3 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    if (*(undefined4 **)((int)this + 0x8c) != (undefined4 *)0x0) {
      **(undefined4 **)((int)this + 0x8c) = piVar4;
    }
    piVar4[1] = *(int *)((int)this + 0x8c);
    *piVar4 = (int)((int)this + 0x88);
    *(int **)((int)this + 0x8c) = piVar4;
  }
  return piVar3;
}


