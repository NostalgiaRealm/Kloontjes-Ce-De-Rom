
/* ==== FUN_10011244 @ 10011244 ==== 
 * signature: int __stdcall FUN_10011244(void)
 * body: 10011244-10011288
 */

int FUN_10011244(void)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  
  puVar2 = &DAT_1002c2d8;
  iVar3 = 0;
  FUN_1000dd08(2);
  if ((undefined *)0x1002c2d7 < PTR_DAT_1002c778) {
    do {
      iVar1 = FUN_10011289((int)puVar2);
      if (iVar1 != -1) {
        iVar3 = iVar3 + 1;
      }
      puVar2 = puVar2 + 0x20;
    } while (puVar2 <= PTR_DAT_1002c778);
  }
  FUN_1000dd70(2);
  return iVar3;
}


