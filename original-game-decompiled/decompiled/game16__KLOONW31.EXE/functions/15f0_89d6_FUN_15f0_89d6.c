
/* ==== FUN_15f0_89d6 @ 15f0:89d6 ==== 
 * signature: undefined __cdecl16far FUN_15f0_89d6(void)
 * body: 15f0:89d6-15f0:8a9c
 */

void __cdecl16far FUN_15f0_89d6(void)

{
  long lVar1;
  undefined2 uVar2;
  
  FUN_1058_0a40();
  lVar1 = *(long *)0xbd16;
  while (lVar1 != -1) {
    FUN_1058_0a8a();
    lVar1 = *(long *)0xbd16;
  }
  FUN_1058_078a(*(long *)0xbd76,(long *)*(undefined4 *)0xbd7a);
  FUN_10d8_0324((long *)*(undefined4 *)0xbcd2);
  uVar2 = DAT_1628_1da0;
  *(undefined4 *)0xbcd2 = 0;
  FUN_1058_0774((long *)*(undefined4 *)0xbd86);
  FUN_1058_0774((long *)*(undefined4 *)0xbd8a);
  FUN_1058_0774((long *)*(undefined4 *)0xbcc6);
  FUN_1058_0774((long *)*(undefined4 *)0xbcb2);
  FUN_15f0_86e4((long *)*(undefined4 *)0xbce2);
  FUN_1058_0774((long *)*(undefined4 *)0xbcde);
  FUN_15e8_b3bc((long *)*(undefined4 *)0xbcda);
  FUN_15e8_ab6e((long *)(long *)*(undefined4 *)0xbcce,(int)((ulong)*(undefined4 *)0xbcce >> 0x10));
  return;
}


