
/* ==== FUN_0051eee2 @ 0051eee2 ==== 
 * signature: bool __stdcall FUN_0051eee2(void)
 * body: 0051eee2-0051ef0d
 */

bool FUN_0051eee2(void)

{
  bool bVar1;
  
  bVar1 = DAT_0052ae98 != (int *)0x0;
  if (bVar1) {
    (**(code **)(*DAT_0052ae98 + 0x20))(DAT_0052ae98);
  }
  DAT_0052aeac = 1;
  return bVar1;
}


