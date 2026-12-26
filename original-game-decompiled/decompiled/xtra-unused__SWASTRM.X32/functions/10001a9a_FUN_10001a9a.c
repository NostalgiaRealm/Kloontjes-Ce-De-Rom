
/* ==== FUN_10001a9a @ 10001a9a ==== 
 * signature: undefined __fastcall FUN_10001a9a(int * param_1)
 * body: 10001a9a-10001ba9
 */

void __fastcall FUN_10001a9a(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 local_c;
  int *local_8;
  
  *param_1 = (int)&PTR_FUN_1000d040;
  FUN_10002eae(param_1);
  if (param_1[9] != 0) {
    local_8 = (int *)0x0;
    local_1c = 0x3b881b5e;
    uStack_18 = 0x11d03e12;
    uStack_14 = 0x500a699;
    uStack_10 = 0x2fe8809a;
    local_c = 300;
    iVar2 = (**(code **)**(undefined4 **)(param_1[1] + 8))
                      (*(undefined4 **)(param_1[1] + 8),&DAT_1000d4a8,&local_8);
    if (iVar2 == 0) {
      (**(code **)(*local_8 + 0x10))(local_8,param_1[9],&local_1c,&local_c);
      (**(code **)(*local_8 + 8))(local_8);
      local_8 = (int *)0x0;
    }
    (**(code **)(*(int *)param_1[9] + 8))((int *)param_1[9]);
    param_1[9] = 0;
  }
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[3] = 0;
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[4] = 0;
  }
  piVar1 = (int *)param_1[5];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[5] = 0;
  }
  piVar1 = (int *)param_1[6];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[6] = 0;
  }
  piVar1 = (int *)param_1[7];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[7] = 0;
  }
  piVar1 = (int *)param_1[8];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[8] = 0;
  }
  piVar1 = (int *)param_1[0x42c];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0x42c] = 0;
  }
  return;
}


