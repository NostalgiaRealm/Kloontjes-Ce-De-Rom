
/* ==== FUN_10011c40 @ 10011c40 ==== 
 * signature: undefined4 __stdcall FUN_10011c40(int param_1)
 * body: 10011c40-10011c99
 */

undefined4 FUN_10011c40(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  
  if (2 < param_1) {
    return 0;
  }
  iVar1 = FUN_10004ff0(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_10017fe0();
  if (0 < param_1) {
    puVar2 = &DAT_10043090;
    do {
      iVar1 = 0x47e;
      puVar3 = puVar2;
      do {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
        bVar4 = -1 < iVar1;
        iVar1 = iVar1 + -1;
      } while (bVar4);
      puVar2 = puVar2 + 0x480;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return 1;
}


