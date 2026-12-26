
/* ==== FUN_10013dac @ 10013dac ==== 
 * signature: undefined4 __cdecl FUN_10013dac(int param_1, uint param_2)
 * body: 10013dac-10013e58
 */

undefined4 __cdecl FUN_10013dac(int param_1,uint param_2)

{
  LPVOID pvVar1;
  DWORD DVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *lpAddress;
  uint uVar6;
  
  uVar5 = (&DAT_1001a1a8)[param_1 * 3] - (&DAT_1001a1a4)[param_1 * 3];
  lpAddress = (undefined4 *)((&DAT_1001a1a0)[param_1 * 3] + (&DAT_1001a1a4)[param_1 * 3]);
  if (uVar5 < param_2) {
LAB_10013e4f:
    uVar4 = 0xffffffff;
  }
  else {
    uVar6 = DAT_1001d0b8 + 0xfffU & 0xfffff000;
    uVar6 = ((uint)(param_2 % uVar6 != 0) + param_2 / uVar6) * uVar6;
    if (uVar5 < uVar6) {
      uVar6 = uVar5;
    }
    pvVar1 = VirtualAlloc(lpAddress,uVar6,0x1000,4);
    DVar2 = 0;
    if (pvVar1 == (LPVOID)0x0) {
      DVar2 = GetLastError();
    }
    if (DVar2 != 0) {
      if (DVar2 == 8) goto LAB_10013e4f;
      FUN_10013bc8();
    }
    (&DAT_1001a1a4)[param_1 * 3] = (&DAT_1001a1a4)[param_1 * 3] + uVar6;
    iVar3 = FUN_10015d7a(lpAddress,uVar6);
    if (iVar3 != 0) {
      FUN_10013bc8();
    }
    uVar4 = 0;
  }
  return uVar4;
}


