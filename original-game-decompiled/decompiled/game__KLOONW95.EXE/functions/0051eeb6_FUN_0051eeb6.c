
/* ==== FUN_0051eeb6 @ 0051eeb6 ==== 
 * signature: bool __stdcall FUN_0051eeb6(void)
 * body: 0051eeb6-0051eee1
 */

bool FUN_0051eeb6(void)

{
  bool bVar1;
  
  bVar1 = DAT_0052ae98 != (int *)0x0;
  if (bVar1) {
    (**(code **)(*DAT_0052ae98 + 0x24))(DAT_0052ae98);
  }
  DAT_0052aeac = 0;
  return bVar1;
}


