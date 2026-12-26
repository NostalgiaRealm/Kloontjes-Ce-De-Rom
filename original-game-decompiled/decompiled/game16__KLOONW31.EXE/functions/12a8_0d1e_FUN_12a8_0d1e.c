
/* ==== FUN_12a8_0d1e @ 12a8:0d1e ==== 
 * signature: undefined __cdecl16far FUN_12a8_0d1e(void)
 * body: 12a8:0d1e-12a8:0d86
 */

void __cdecl16far FUN_12a8_0d1e(void)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined2 unaff_CS;
  
  uVar2 = DAT_1628_1d44;
  DAT_1628_2c4e = 0;
  *(undefined1 *)0xaad0 = 2;
  *(undefined1 *)0xaaec = 0xff;
  uVar5 = 0;
  do {
    uVar4 = GETDRIVETYPE(unaff_CS,uVar5);
    iVar3 = DAT_1628_2c4e;
    uVar2 = DAT_1628_1d44;
    if ((int)uVar4 < 1) {
      if (uVar5 == 0) {
        uVar4 = 2;
      }
      else if (uVar5 == 1) {
        uVar4 = (uint)*(byte *)0xaad1;
      }
    }
    if (1 < (int)uVar4) {
      puVar1 = (undefined1 *)(DAT_1628_2c4e + -0x552f);
      DAT_1628_2c4e = DAT_1628_2c4e + 1;
      *puVar1 = (char)uVar4;
      *(undefined1 *)(iVar3 + -0x5513) = (char)uVar5;
    }
    uVar5 = uVar5 + 1;
    unaff_CS = 0x1778;
  } while (uVar5 < 0x1a);
  return;
}


