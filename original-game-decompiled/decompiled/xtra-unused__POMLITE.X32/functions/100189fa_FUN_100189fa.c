
/* ==== FUN_100189fa @ 100189fa ==== 
 * signature: undefined __thiscall FUN_100189fa(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int * param_5)
 * body: 100189fa-10018a8f
 */

void __thiscall
FUN_100189fa(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int *param_5)

{
  int *this_00;
  int iVar1;
  int *piVar2;
  
  if ((int *)param_5[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_5[0x19] + 0xac))(param_1,param_2);
  }
  iVar1 = FUN_1001648c();
  this_00 = *(int **)(iVar1 + 0x1c);
  iVar1 = *this_00;
  (**(code **)(iVar1 + 0x88))(0,param_5[0x1f]);
  FUN_1001b19b(this_00,*(int **)(param_5[0x1f] + 0xc),1);
  piVar2 = FUN_10014f80((int)this);
  if (piVar2 != this_00) {
    (**(code **)(*(int *)this + 0x94))(1,this,this);
  }
  (**(code **)(*param_5 + 0x34))();
  (**(code **)(iVar1 + 0x80))(1);
  SendMessageA((HWND)this_00[7],0x362,0xe001,0);
  UpdateWindow((HWND)this_00[7]);
  return;
}


