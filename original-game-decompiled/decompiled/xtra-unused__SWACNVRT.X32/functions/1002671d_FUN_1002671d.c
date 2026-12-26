
/* ==== FUN_1002671d @ 1002671d ==== 
 * signature: undefined4 __cdecl FUN_1002671d(int param_1, uint param_2)
 * body: 1002671d-100267c9
 */

undefined4 __cdecl FUN_1002671d(int param_1,uint param_2)

{
  LPVOID pvVar1;
  DWORD DVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *lpAddress;
  uint uVar6;
  
  uVar5 = (&DAT_10075968)[param_1 * 3] - (&DAT_10075964)[param_1 * 3];
  lpAddress = (undefined4 *)((&DAT_10075960)[param_1 * 3] + (&DAT_10075964)[param_1 * 3]);
  if (uVar5 < param_2) {
LAB_100267c0:
    uVar4 = 0xffffffff;
  }
  else {
    uVar6 = DAT_1008d188 + 0xfffU & 0xfffff000;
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
      if (DVar2 == 8) goto LAB_100267c0;
      FUN_100264c1();
    }
    (&DAT_10075964)[param_1 * 3] = (&DAT_10075964)[param_1 * 3] + uVar6;
    iVar3 = FUN_10028d71(lpAddress,uVar6);
    if (iVar3 != 0) {
      FUN_100264c1();
    }
    uVar4 = 0;
  }
  return uVar4;
}


