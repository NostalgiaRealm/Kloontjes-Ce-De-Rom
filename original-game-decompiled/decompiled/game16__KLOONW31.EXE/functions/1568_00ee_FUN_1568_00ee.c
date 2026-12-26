
/* ==== FUN_1568_00ee @ 1568:00ee ==== 
 * signature: undefined __cdecl16far FUN_1568_00ee(void)
 * body: 1568:00ee-1568:012d
 */

void __cdecl16far FUN_1568_00ee(void)

{
  int iVar1;
  
  if (DAT_1628_0c52 == 0) {
    DAT_1628_0c52 = CREATEMENU();
    if (DAT_1628_0c52 != 0) {
      iVar1 = CREATEMENU(0x1778);
      if (iVar1 != 0) {
        INSERTMENU(0x1778,0xc5f,(uint *)&UINT_1628_1628,iVar1,0x410);
      }
    }
  }
  DAT_1628_2526 = DAT_1628_0c52;
  DAT_1628_2c00 = 0;
  return;
}


