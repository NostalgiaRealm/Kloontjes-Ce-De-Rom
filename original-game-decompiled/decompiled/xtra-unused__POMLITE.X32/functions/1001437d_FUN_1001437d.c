
/* ==== FUN_1001437d @ 1001437d ==== 
 * signature: undefined __thiscall FUN_1001437d(void * this, undefined4 param_1, int * param_2)
 * body: 1001437d-100143c1
 */

void __thiscall FUN_1001437d(void *this,undefined4 param_1,int *param_2)

{
  int *piVar1;
  void *this_00;
  int iVar2;
  
  if (*param_2 == 1) {
    piVar1 = (int *)FUN_10016ca8((void *)param_2[5]);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(param_2);
      return;
    }
  }
  else {
    this_00 = (void *)FUN_10013a9c((void *)param_2[5]);
    if ((this_00 != (void *)0x0) && (iVar2 = FUN_1001547a(this_00,0), iVar2 != 0)) {
      return;
    }
  }
  FUN_10013a58(this);
  return;
}


