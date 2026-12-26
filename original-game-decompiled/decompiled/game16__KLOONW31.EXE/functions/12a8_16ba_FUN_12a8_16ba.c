
/* ==== FUN_12a8_16ba @ 12a8:16ba ==== 
 * signature: undefined __cdecl16far FUN_12a8_16ba(void)
 * body: 12a8:16ba-12a8:16ff
 */

void __cdecl16far FUN_12a8_16ba(void)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  byte local_82 [128];
  
  GETPROFILESTRING(unaff_CS,0x80,local_82,unaff_SS,0x629,(uint *)&UINT_1628_1628,0xadf7,
                   (uint *)&UINT_1628_1620,0x62a);
  if (local_82[0] != 0) {
    LSTRCPY(0x1778,local_82,unaff_SS,0xf3ea);
    FUN_12a8_1712((byte *)CONCAT22(unaff_SS,local_82),DAT_1628_0552);
  }
  return;
}


