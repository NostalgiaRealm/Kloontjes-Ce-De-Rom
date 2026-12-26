
/* ==== FUN_0046e840 @ 0046e840 ==== 
 * signature: undefined __stdcall FUN_0046e840(undefined4 param_1, short param_2)
 * body: 0046e840-0046e8ce
 */

void FUN_0046e840(undefined *param_1,short param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_2 * 0xc + 0x14 + *DAT_005346dc);
  iVar2 = *piVar1;
  if (iVar2 == 1) {
    FUN_0046ea43(param_1);
    FUN_00470e9d();
  }
  else if (iVar2 == 2) {
    if ((param_2 == 7) || (param_2 == 8)) {
      FUN_0046ea43(param_1);
      if ((DAT_005348e8 == 0) && (param_2 == 7)) {
        FUN_00470e9d();
      }
    }
    else {
      FUN_00470db9(0x24);
    }
  }
  else if (iVar2 == 3) {
    (*(code *)piVar1[2])(param_1,*(undefined2 *)((int)piVar1 + 6));
  }
  else {
    FUN_00470db9(0x25);
  }
  return;
}


