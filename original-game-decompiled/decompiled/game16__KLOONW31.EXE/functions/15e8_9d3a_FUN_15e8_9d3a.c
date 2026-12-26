
/* ==== FUN_15e8_9d3a @ 15e8:9d3a ==== 
 * signature: undefined __cdecl16far FUN_15e8_9d3a(void)
 * body: 15e8:9d3a-15e8:9daa;15e8:9dac-15e8:9df4;15e8:9df6-15e8:9e34
 */

void __cdecl16far FUN_15e8_9d3a(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_SS;
  long local_a;
  long local_6;
  
  FUN_15e8_984e((byte *)CONCAT22(unaff_SS,&local_a));
  if ((local_a == 8) &&
     ((local_6 != 0x2e || (FUN_15e8_984e((byte *)CONCAT22(unaff_SS,&local_a)), local_a == 8)))) {
    if (local_6 == 0x3a) goto LAB_15e8_9d5a;
    if (local_6 != 0x45) {
      if (((local_6 == 0x1ab) || (local_6 == 0x1aa)) || (local_6 == 0x55)) {
        iVar2 = 1;
        FUN_15e8_9982((uint)local_6);
        goto LAB_15e8_9e2a;
      }
      goto LAB_15e8_9d50;
    }
    FUN_15e8_99d6(1);
  }
  else {
LAB_15e8_9d50:
    FUN_15e8_98ca((long *)CONCAT22(unaff_SS,&local_a));
LAB_15e8_9d5a:
    FUN_15e8_76c8((undefined *)0x5900,(uint *)&UINT_1628_15e8);
    if (*(int *)0xbc28 != 0) {
      return;
    }
    iVar2 = 1;
    FUN_15e8_984e((byte *)CONCAT22(unaff_SS,&local_a));
    if ((local_a != 8) || (local_6 != 0x3c)) {
      FUN_15e8_98ca((long *)CONCAT22(unaff_SS,&local_a));
      goto LAB_15e8_9e2a;
    }
    uVar1 = FUN_15e8_9b12(0x45,(byte *)CONCAT22(unaff_SS,&local_a));
    if ((char)uVar1 == '\0') {
      FUN_15e8_97c4(0x20);
    }
  }
  FUN_15e8_76c8((undefined *)0x5922,(uint *)&UINT_1628_15e8);
  if (*(int *)0xbc28 != 0) {
    return;
  }
  iVar2 = 2;
LAB_15e8_9e2a:
  FUN_15e8_7abe(iVar2,0x2c);
  return;
}


