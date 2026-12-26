
/* ==== FUN_0050ffa0 @ 0050ffa0 ==== 
 * signature: undefined4 __cdecl FUN_0050ffa0(HANDLE param_1)
 * body: 0050ffa0-0050ffc1
 */

undefined4 __cdecl FUN_0050ffa0(HANDLE param_1)

{
  BOOL BVar1;
  
  BVar1 = FindClose(param_1);
  if (BVar1 == 0) {
    DAT_0052bb40 = 0x16;
    return 0xffffffff;
  }
  return 0;
}


