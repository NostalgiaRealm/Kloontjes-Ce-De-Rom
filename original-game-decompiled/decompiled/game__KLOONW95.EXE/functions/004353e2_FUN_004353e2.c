
/* ==== FUN_004353e2 @ 004353e2 ==== 
 * signature: undefined __stdcall FUN_004353e2(void)
 * body: 004353e2-0043542b
 */

void FUN_004353e2(void)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  
  iVar3 = FUN_004fd7e9();
  for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x90)) {
    bVar2 = FUN_004fdf01(iVar3);
    uVar1 = DAT_0052e588;
    if (CONCAT31(extraout_var,bVar2) != 0) {
      DAT_00531902 = 6;
      DAT_0052e588 = iVar3;
      DAT_00531904 = iVar3;
      FUN_004a4ba2();
    }
    DAT_0052e588 = uVar1;
  }
  return;
}


