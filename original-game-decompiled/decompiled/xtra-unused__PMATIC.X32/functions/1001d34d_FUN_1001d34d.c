
/* ==== FUN_1001d34d @ 1001d34d ==== 
 * signature: undefined __thiscall FUN_1001d34d(void * this, undefined4 param_1, int * param_2)
 * body: 1001d34d-1001d391
 */

void __thiscall FUN_1001d34d(void *this,undefined4 param_1,int *param_2)

{
  int *piVar1;
  void *this_00;
  int iVar2;
  
  if (*param_2 == 1) {
    piVar1 = (int *)FUN_100201bc((void *)param_2[5]);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(param_2);
      return;
    }
  }
  else {
    this_00 = (void *)FUN_1001ca6c((void *)param_2[5]);
    if ((this_00 != (void *)0x0) && (iVar2 = FUN_1001e44a(this_00,0), iVar2 != 0)) {
      return;
    }
  }
  FUN_1001ca28(this);
  return;
}


