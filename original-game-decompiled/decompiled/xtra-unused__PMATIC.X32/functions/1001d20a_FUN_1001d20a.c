
/* ==== FUN_1001d20a @ 1001d20a ==== 
 * signature: undefined __fastcall FUN_1001d20a(int * param_1)
 * body: 1001d20a-1001d26f
 */

void __fastcall FUN_1001d20a(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  
  iVar2 = FUN_1001fbb2();
  if (*(int **)(iVar2 + 0x1c) != param_1) goto LAB_1001d239;
  if (DAT_1002ae40 == iVar2) {
    bVar1 = FUN_10025d3e();
    if (CONCAT31(extraout_var,bVar1) != 0) goto LAB_1001d22b;
  }
  else {
LAB_1001d22b:
    FUN_10029ba8(0);
  }
  *(undefined4 *)(iVar2 + 0x1c) = 0;
LAB_1001d239:
  if (*(int **)(iVar2 + 0x20) == param_1) {
    *(undefined4 *)(iVar2 + 0x20) = 0;
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 0x30))();
    param_1[0xb] = 0;
  }
  FUN_1001ca28(param_1);
  FUN_1001cac8((int)param_1);
  (**(code **)(*param_1 + 100))();
  return;
}


