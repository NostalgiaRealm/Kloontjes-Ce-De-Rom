
/* ==== FUN_1038_0774 @ 1038:0774 ==== 
 * signature: undefined __cdecl16far FUN_1038_0774(void)
 * body: 1038:0774-1038:0807
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1038_0774(void)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 local_6;
  
  if ((DAT_1620_7958 == 6) && (_DAT_1620_795a != _DAT_1620_45de)) {
    _DAT_1620_45de = _DAT_1620_795a;
  }
  if (_DAT_1620_45de != 0) {
    FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_6));
    FUN_1608_6fbe((int)*(undefined4 *)0x45de,(uint *)((ulong)*(undefined4 *)0x45de >> 0x10));
    uVar1 = FUN_1038_058e(*(undefined2 *)0x7950,*(ulong *)0x45de,(uint *)&DAT_1620_7958);
    if ((char)uVar1 == '\0') {
      FUN_1028_0b62((int *)0x7962,(uint *)&UINT_1628_1620);
      if (*(long *)0x45de == *(long *)0x7864) {
        FUN_1600_1b98();
      }
    }
    FUN_1608_6fbe((int)local_6,(uint *)((ulong)local_6 >> 0x10));
  }
  return;
}


