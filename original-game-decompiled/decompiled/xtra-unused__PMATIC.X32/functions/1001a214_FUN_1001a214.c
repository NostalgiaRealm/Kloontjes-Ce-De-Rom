
/* ==== FUN_1001a214 @ 1001a214 ==== 
 * signature: int __stdcall FUN_1001a214(void)
 * body: 1001a214-1001a258
 */

int FUN_1001a214(void)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  
  puVar2 = &DAT_10036690;
  iVar3 = 0;
  FUN_10016167(2);
  if ((undefined *)0x1003668f < PTR_DAT_10036b30) {
    do {
      iVar1 = FUN_1001a259((int)puVar2);
      if (iVar1 != -1) {
        iVar3 = iVar3 + 1;
      }
      puVar2 = puVar2 + 0x20;
    } while (puVar2 <= PTR_DAT_10036b30);
  }
  FUN_100161cf(2);
  return iVar3;
}


