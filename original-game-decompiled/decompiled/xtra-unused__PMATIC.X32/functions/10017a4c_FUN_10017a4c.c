
/* ==== FUN_10017a4c @ 10017a4c ==== 
 * signature: undefined4 __cdecl FUN_10017a4c(int param_1, uint param_2)
 * body: 10017a4c-10017af8
 */

undefined4 __cdecl FUN_10017a4c(int param_1,uint param_2)

{
  LPVOID pvVar1;
  DWORD DVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *lpAddress;
  uint uVar6;
  
  uVar5 = (&DAT_1002d618)[param_1 * 3] - (&DAT_1002d614)[param_1 * 3];
  lpAddress = (undefined4 *)((&DAT_1002d610)[param_1 * 3] + (&DAT_1002d614)[param_1 * 3]);
  if (uVar5 < param_2) {
LAB_10017aef:
    uVar4 = 0xffffffff;
  }
  else {
    uVar6 = DAT_10035bd8 + 0xfffU & 0xfffff000;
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
      if (DVar2 == 8) goto LAB_10017aef;
      FUN_10017868();
    }
    (&DAT_1002d614)[param_1 * 3] = (&DAT_1002d614)[param_1 * 3] + uVar6;
    iVar3 = FUN_10018e5d(lpAddress,uVar6);
    if (iVar3 != 0) {
      FUN_10017868();
    }
    uVar4 = 0;
  }
  return uVar4;
}


