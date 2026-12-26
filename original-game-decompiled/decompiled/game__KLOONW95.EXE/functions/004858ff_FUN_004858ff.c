
/* ==== FUN_004858ff @ 004858ff ==== 
 * signature: undefined __stdcall FUN_004858ff(uint * param_1)
 * body: 004858ff-00485a3d
 */

void FUN_004858ff(uint *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_c;
  uint *local_8;
  
  *(undefined4 *)(*param_1 + 4) = 2;
  if (*(int *)(**(int **)(*param_1 + 8) + 0x18) != 0) {
    local_8 = param_1;
    local_c = 6;
    FUN_0048262f(&local_c);
    cVar1 = '\x01';
    if (DAT_00534976 <= DAT_0053497a + 8) {
      uVar2 = FUN_0048226d(8);
      cVar1 = (char)uVar2;
    }
    if (cVar1 != '\0') {
      piVar3 = (int *)(*DAT_00534972 + DAT_0053497a);
      *piVar3 = DAT_0053497e;
      piVar3[1] = (int)DAT_00534982;
      DAT_0053497a = DAT_0053497a + 8;
    }
    DAT_0053497e = local_c;
    DAT_00534982 = local_8;
    cVar1 = '\x01';
    if (DAT_00534976 <= DAT_0053497a + 8) {
      uVar2 = FUN_0048226d(8);
      cVar1 = (char)uVar2;
    }
    if (cVar1 != '\0') {
      piVar3 = (int *)(*DAT_00534972 + DAT_0053497a);
      *piVar3 = DAT_0053497e;
      piVar3[1] = (int)DAT_00534982;
      DAT_0053497a = DAT_0053497a + 8;
      DAT_0053497e = 4;
    }
    DAT_00534982 = (uint *)0x1;
    cVar1 = FUN_004858c1((int *)param_1,0x1bd);
    if (cVar1 == '\0') {
      FUN_00482582();
      FUN_00482582();
    }
    piVar3 = *(int **)(*param_1 + 0xc);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))(piVar3);
    }
  }
  piVar3 = (int *)(**(int **)(*param_1 + 8) + 0xc);
  *piVar3 = *piVar3 + -1;
  FUN_004825cd(*(int **)(*param_1 + 8));
  FUN_00502f5f(param_1);
  return;
}


