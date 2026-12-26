
/* ==== FUN_10006670 @ 10006670 ==== 
 * signature: undefined __thiscall FUN_10006670(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 10006670-100066cf
 */

void __thiscall
FUN_10006670(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  void *this_00;
  undefined4 *puVar1;
  int *piVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  this_00 = (void *)FUN_10013a4b(0x20);
  if (this_00 == (void *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    local_10 = param_2;
    local_c = param_3;
    local_8 = param_4;
    local_4 = param_5;
    puVar1 = FUN_1000ad50(this_00,param_1,&local_10);
  }
  piVar2 = *(int **)((int)this + 0x3c);
  if (piVar2 == (int *)0x0) {
    piVar2 = *(int **)((int)this + 0x40);
  }
  (**(code **)(*piVar2 + 0x14))(puVar1);
  return;
}


