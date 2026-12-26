
/* ==== FUN_0046c7ab @ 0046c7ab ==== 
 * signature: undefined __stdcall FUN_0046c7ab(void)
 * body: 0046c7ab-0046c7e3
 */

void FUN_0046c7ab(void)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  
  FUN_0046efa9();
  do {
    FUN_004707eb(DAT_005348ea);
    bVar1 = FUN_004706d1(DAT_005348ea);
    if (bVar1) break;
    uVar2 = FUN_0046c76b();
    if ((char)uVar2 != '\0') {
      return;
    }
    uVar3 = FUN_0046efde();
  } while ((char)uVar3 != '\0');
  FUN_00470db9(0xc);
  return;
}


