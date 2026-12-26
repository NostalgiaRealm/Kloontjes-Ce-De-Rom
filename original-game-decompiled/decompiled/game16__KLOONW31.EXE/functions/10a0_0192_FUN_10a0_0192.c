
/* ==== FUN_10a0_0192 @ 10a0:0192 ==== 
 * signature: undefined __cdecl16far FUN_10a0_0192(void)
 * body: 10a0:0192-10a0:01d1
 */

void __cdecl16far FUN_10a0_0192(void)

{
  undefined4 uVar1;
  undefined2 uVar2;
  
  FUN_1098_0114();
  uVar2 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
  if (*(int *)((int)DAT_1628_2b18 + 6) < 0) {
    uVar1 = *(undefined4 *)*(undefined4 *)((int)DAT_1628_2b18 + 0x20);
    FUN_1090_0508((int)uVar1,(int)((ulong)uVar1 >> 0x10));
    uVar1 = *(undefined4 *)*(undefined4 *)((int)DAT_1628_2b18 + 0x3a);
    FUN_1090_0508((int)uVar1,(int)((ulong)uVar1 >> 0x10));
    uVar1 = *(undefined4 *)*(undefined4 *)((int)DAT_1628_2b18 + 0x3e);
    FUN_1090_0508((int)uVar1,(int)((ulong)uVar1 >> 0x10));
  }
  return;
}


