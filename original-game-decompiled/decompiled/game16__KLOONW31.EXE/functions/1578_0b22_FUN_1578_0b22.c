
/* ==== FUN_1578_0b22 @ 1578:0b22 ==== 
 * signature: undefined __cdecl16far FUN_1578_0b22(void)
 * body: 1578:0b22-1578:0b8e
 */

void __cdecl16far FUN_1578_0b22(void)

{
  undefined2 unaff_CS;
  undefined1 local_106 [256];
  int local_6;
  
  if (DAT_1628_11c8 != 0) {
    LSTRCPY(unaff_CS,*(undefined2 *)0xf034,*(undefined2 *)0xf036,local_106);
    LSTRCAT(0x1778,0x11f0,(uint *)&UINT_1628_1628,local_106);
    local_6 = LOADLIBRARY(0x1778,local_106);
    if (local_6 == 0) {
      DAT_1628_11c8 = 0;
    }
    else {
      FREELIBRARY(0x1778,local_6);
    }
  }
  return;
}


