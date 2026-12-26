
/* ==== FUN_10003c40 @ 10003c40 ==== 
 * signature: int __fastcall FUN_10003c40(void * param_1)
 * body: 10003c40-10003cd9
 */

int __fastcall FUN_10003c40(void *param_1)

{
  int iVar1;
  void *this;
  int *piVar2;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  iVar1 = *(int *)((int)param_1 + 0x38);
  if (iVar1 == 0) {
    iVar1 = FUN_10003b60((int)param_1);
    if (iVar1 == 0) {
      FUN_10003a90((int)param_1);
    }
    else {
      iVar1 = FUN_10003b60((int)param_1);
      FUN_10003b00(param_1,iVar1);
    }
    iVar1 = FUN_10003be0((int)param_1);
    local_8 = FUN_10003b70((int)param_1);
    local_10 = 0;
    local_c = 0;
    local_4 = iVar1;
    this = (void *)FUN_1000b70f(0x34);
    if (this == (void *)0x0) {
      *(undefined4 *)((int)param_1 + 0x38) = 0;
    }
    else {
      piVar2 = FUN_100010a0(this,&local_10,0);
      *(int **)((int)param_1 + 0x38) = piVar2;
    }
    (**(code **)(**(int **)((int)param_1 + 0x3c) + 0x14))(*(undefined4 *)((int)param_1 + 0x38));
    iVar1 = *(int *)((int)param_1 + 0x38);
  }
  return iVar1;
}


