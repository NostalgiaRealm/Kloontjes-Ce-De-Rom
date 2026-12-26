
/* ==== FUN_1600_1b62 @ 1600:1b62 ==== 
 * signature: undefined __cdecl16far FUN_1600_1b62(void)
 * body: 1600:1b62-1600:1b7a;1600:1b7c-1600:1b97
 */

void __cdecl16far FUN_1600_1b62(void)

{
  int iVar1;
  
  iVar1 = *(int *)0x7950;
  if (iVar1 != 3) {
    if (iVar1 == 4) {
      FUN_1380_03b8(0x791c,(uint *)&UINT_1628_1620,(int)*(undefined4 *)0xc130,
                    (int)((ulong)*(undefined4 *)0xc130 >> 0x10),(int)*(undefined4 *)0x45de,
                    (int)((ulong)*(undefined4 *)0x45de >> 0x10));
    }
    else if (iVar1 == 5) goto LAB_1600_1b75;
    return;
  }
LAB_1600_1b75:
  FUN_1110_0536();
  return;
}


