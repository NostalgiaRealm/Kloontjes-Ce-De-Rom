
/* ==== FUN_15e8_a0ee @ 15e8:a0ee ==== 
 * signature: undefined __cdecl16far FUN_15e8_a0ee(void)
 * body: 15e8:a0ee-15e8:a14a
 */

void __cdecl16far FUN_15e8_a0ee(void)

{
  int iVar1;
  undefined2 unaff_SS;
  long local_a;
  long local_6;
  
  iVar1 = 1;
  FUN_15e8_76c8((undefined *)0xa0cc,(uint *)&UINT_1628_15e8);
  if (*(int *)0xbc28 == 0) {
    FUN_15e8_984e((byte *)CONCAT22(unaff_SS,&local_a));
    if ((local_a == 8) && (local_6 == 0x44)) {
      iVar1 = 2;
      FUN_15e8_76c8((undefined *)0x5922,(uint *)&UINT_1628_15e8);
      if (*(int *)0xbc28 != 0) {
        return;
      }
    }
    FUN_15e8_7abe(iVar1,0xe5);
  }
  return;
}


