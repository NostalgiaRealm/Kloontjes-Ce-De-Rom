
/* ==== FUN_1001703a @ 1001703a ==== 
 * signature: undefined __stdcall FUN_1001703a(void)
 * body: 1001703a-1001709e
 */

void FUN_1001703a(void)

{
  LPVOID lpAddress;
  undefined4 *lpAddress_00;
  BOOL BVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_1002d610;
  do {
    lpAddress = (LPVOID)*puVar2;
    if (((lpAddress != (LPVOID)0x0) && (BVar1 = VirtualFree(lpAddress,puVar2[1],0x4000), BVar1 != 0)
        ) && (BVar1 = VirtualFree(lpAddress,0,0x8000), BVar1 != 0)) {
      *puVar2 = 0;
    }
    puVar2 = puVar2 + 3;
    lpAddress_00 = DAT_1002d600;
  } while (puVar2 < &DAT_1002d910);
  do {
    if (lpAddress_00 == (undefined4 *)0x0) {
      return;
    }
    puVar2 = (undefined4 *)*lpAddress_00;
    BVar1 = VirtualFree(lpAddress_00,0,0x8000);
    lpAddress_00 = puVar2;
  } while (BVar1 != 0);
  return;
}


