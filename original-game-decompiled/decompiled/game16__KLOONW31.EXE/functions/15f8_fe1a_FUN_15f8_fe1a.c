
/* ==== FUN_15f8_fe1a @ 15f8:fe1a ==== 
 * signature: undefined __cdecl16far FUN_15f8_fe1a(void)
 * body: 15f8:fe1a-15f8:fe56
 */

void __cdecl16far FUN_15f8_fe1a(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)*(undefined4 *)0x779a + 0x16);
  if (*(int *)((int)uVar1 + 0x20) == 8) {
    iVar2 = FUN_1288_0000(1,s_PatchWindowsColors_1620_c110);
    if (iVar2 != 0) {
      DAT_1628_0b04 = 1;
      return;
    }
  }
  DAT_1628_0b04 = 0;
  return;
}


