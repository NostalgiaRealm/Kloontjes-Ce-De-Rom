
/* ==== FUN_15e8_428e @ 15e8:428e ==== 
 * signature: int __stdcall16far FUN_15e8_428e(int param_1, undefined4 * param_2)
 * body: 15e8:428e-15e8:42f4
 */

int __stdcall16far FUN_15e8_428e(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  if (param_1 < 2) {
    return 0;
  }
  if (DAT_1628_0634 == 0) {
LAB_15e8_42ec:
    return param_1 + -1;
  }
  iVar2 = param_1 + -1;
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  iVar1 = FUN_15e8_425a(iVar2,(undefined4 *)param_2,uVar3);
  if (iVar1 == 0) {
    do {
      iVar2 = iVar2 + -1;
      if (iVar2 < 0) break;
      iVar1 = FUN_15e8_425a(iVar2,(undefined4 *)param_2,uVar3);
    } while (iVar1 != 0);
    if (((char)param_1 - (char)iVar2 & 1U) == 0) goto LAB_15e8_42ec;
  }
  return param_1 + -2;
}


