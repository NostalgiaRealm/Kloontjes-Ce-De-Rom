
/* ==== FUN_100064e0 @ 100064e0 ==== 
 * signature: undefined __thiscall FUN_100064e0(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5)
 * body: 100064e0-1000654d
 */

void __thiscall
FUN_100064e0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5)

{
  void *this_00;
  undefined4 *puVar1;
  int *piVar2;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = param_1;
  local_c = param_2;
  local_8 = param_3;
  local_4 = param_4;
  local_18 = param_5 * 2;
  local_14 = local_18;
  this_00 = (void *)FUN_10013a4b(0x30);
  if (this_00 == (void *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_1000b570(this_00,&local_10,&local_18);
  }
  piVar2 = *(int **)((int)this + 0x3c);
  if (piVar2 == (int *)0x0) {
    piVar2 = *(int **)((int)this + 0x40);
  }
  (**(code **)(*piVar2 + 0x14))(puVar1);
  return;
}


