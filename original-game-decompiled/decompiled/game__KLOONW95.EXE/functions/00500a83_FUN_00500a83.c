
/* ==== FUN_00500a83 @ 00500a83 ==== 
 * signature: undefined4 __stdcall FUN_00500a83(void)
 * body: 00500a83-00500aba
 */

undefined4 FUN_00500a83(void)

{
  int iVar1;
  
  iVar1 = GetSystemMetrics(1);
  if ((iVar1 <= DAT_005360cc - DAT_005360c4) &&
     (iVar1 = GetSystemMetrics(0), iVar1 <= DAT_005360c8 - DAT_005360c0)) {
    return 1;
  }
  return 0;
}


