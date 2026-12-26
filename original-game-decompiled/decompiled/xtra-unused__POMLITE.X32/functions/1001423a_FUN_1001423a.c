
/* ==== FUN_1001423a @ 1001423a ==== 
 * signature: undefined __fastcall FUN_1001423a(int * param_1)
 * body: 1001423a-1001429f
 */

void __fastcall FUN_1001423a(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  
  iVar2 = FUN_1001648c();
  if (*(int **)(iVar2 + 0x1c) != param_1) goto LAB_10014269;
  if (DAT_10021e40 == iVar2) {
    bVar1 = FUN_1001c04f();
    if (CONCAT31(extraout_var,bVar1) != 0) goto LAB_1001425b;
  }
  else {
LAB_1001425b:
    FUN_1001fe17(0);
  }
  *(undefined4 *)(iVar2 + 0x1c) = 0;
LAB_10014269:
  if (*(int **)(iVar2 + 0x20) == param_1) {
    *(undefined4 *)(iVar2 + 0x20) = 0;
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 0x30))();
    param_1[0xb] = 0;
  }
  FUN_10013a58(param_1);
  FUN_10013af8((int)param_1);
  (**(code **)(*param_1 + 100))();
  return;
}


