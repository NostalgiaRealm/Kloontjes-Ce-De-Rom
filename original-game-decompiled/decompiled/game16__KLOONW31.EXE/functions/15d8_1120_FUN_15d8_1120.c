
/* ==== FUN_15d8_1120 @ 15d8:1120 ==== 
 * signature: undefined __cdecl16far FUN_15d8_1120(void)
 * body: 15d8:1120-15d8:11e4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_15d8_1120(void)

{
  int *piVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  FUN_15d8_1a7a();
  FUN_15d8_01e6();
  FUN_15d8_02c2();
  if (((int *)DAT_1628_25c2)[1] != 0 || *DAT_1628_25c2 != 0) {
    (*DAT_1628_25d2)();
  }
  uVar2 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
  if (((int *)DAT_1628_25c2)[0x4d8] != 0 || ((int *)DAT_1628_25c2)[0x4d7] != 0) {
    unaff_CS = 0x1778;
    FREEPROCINSTANCE();
  }
  uVar2 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
  if (((int *)DAT_1628_25c2)[0x4db] != 0 || ((int *)DAT_1628_25c2)[0x4da] != 0) {
    unaff_CS = 0x1778;
    FREEPROCINSTANCE();
  }
  FUN_15d8_0cba();
  if (_DAT_1628_25ca != (code *)0x0) {
    (*_DAT_1628_25ca)();
  }
  piVar1 = DAT_1628_25c2;
  piVar1[0] = 0;
  piVar1[1] = 0;
  if (((int *)DAT_1628_25c2)[0x4d3] != 0) {
    FREELIBRARY(unaff_CS,((int *)DAT_1628_25c2)[0x4d3]);
    ((int *)DAT_1628_25c2)[0x4d3] = 0;
  }
  FUN_15d8_11fa();
  FUN_1120_0bea(0xae0,DAT_1628_25c2);
  return;
}


