
/* ==== FUN_15e8_05da @ 15e8:05da ==== 
 * signature: int __cdecl16far FUN_15e8_05da(void)
 * body: 15e8:05da-15e8:05f8;15e8:05fa-15e8:060a
 */

int __cdecl16far FUN_15e8_05da(void)

{
  int iVar1;
  
  iVar1 = 0;
  if (-1 < DAT_1628_2c4e) {
    do {
      if (*(char *)(iVar1 + -0x5530) != '\x02') {
        return (int)*(char *)(iVar1 + -0x5514);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 <= DAT_1628_2c4e);
  }
  return -1;
}


