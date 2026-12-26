
/* ==== FUN_1610_747a @ 1610:747a ==== 
 * signature: undefined __cdecl16far FUN_1610_747a(void)
 * body: 1610:747a-1610:74a6;1610:74a8-1610:74c5
 */

void __cdecl16far FUN_1610_747a(void)

{
  char cVar1;
  int iVar2;
  undefined4 local_6;
  
  if (DAT_1628_1162 != 0) {
    iVar2 = FUN_1610_734a();
    if (iVar2 == 0) {
      local_6 = CONCAT22(DAT_1620_ec90._2_2_,(undefined2)DAT_1620_ec90);
    }
    else {
      local_6 = 0;
      cVar1 = FUN_15d0_9fe4();
      DAT_1628_1164 = 2 - (uint)(cVar1 == '\0');
    }
    FUN_1610_6d9e(local_6);
  }
  return;
}


