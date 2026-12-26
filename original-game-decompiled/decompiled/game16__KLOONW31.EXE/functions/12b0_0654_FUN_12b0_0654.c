
/* ==== FUN_12b0_0654 @ 12b0:0654 ==== 
 * signature: undefined __stdcall16far FUN_12b0_0654(int param_1)
 * body: 12b0:0654-12b0:06ca
 */

void __stdcall16far FUN_12b0_0654(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  int local_4;
  
  iVar2 = *(int *)&DAT_1628_0fce;
  local_4 = *(int *)((int)(undefined4 *)&DAT_1628_0fce + 2);
  FUN_1250_0474(param_1);
  if (*(int *)*(undefined4 *)&DAT_1628_2b30 == 0) {
    if ((iVar2 == *(int *)&DAT_1628_0fce) &&
       (local_4 == *(int *)((int)(undefined4 *)&DAT_1628_0fce + 2))) {
      iVar2 = 0;
      local_4 = 0;
    }
    iVar1 = FUN_12b0_15e6(0,param_1);
    if (iVar1 == 0) {
      FUN_12b0_13c4(0,FUN_10f8_0044,(undefined *)0x0);
      FUN_12b0_05c2();
    }
    if (local_4 != 0 || iVar2 != 0) {
      *(int *)&DAT_1628_0fce = iVar2;
      *(int *)((int)(undefined4 *)&DAT_1628_0fce + 2) = local_4;
    }
  }
  return;
}


