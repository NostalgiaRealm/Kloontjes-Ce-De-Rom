
/* ==== FUN_004b6b40 @ 004b6b40 ==== 
 * signature: int __stdcall FUN_004b6b40(int * param_1)
 * body: 004b6b40-004b6bd3
 */

int FUN_004b6b40(int *param_1)

{
  int iVar1;
  HDC pHVar2;
  
  iVar1 = FUN_004cad8b((uint *)*param_1,(undefined4 *)(*param_1 + 6),0x32);
  DAT_0052a1a0 = *(undefined4 *)(*param_1 + 0x34);
  DAT_0052a1a4 = *(undefined4 *)(DAT_0052adb4 + 10);
  if ((iVar1 != 0) && (pHVar2 = FUN_004dd977(param_1,2), pHVar2 != (HDC)0x0)) {
    *(undefined4 *)(DAT_0052adb4 + 10) = *(undefined4 *)(*param_1 + 0x34);
    DAT_0052adc4 = 0;
    DAT_0052adb8 = *(undefined4 *)(DAT_0052adb4 + 10);
    DAT_0052ad9c = 1;
    *DAT_0052adb4 = *DAT_0052adb4 | 0x80;
    return iVar1;
  }
  iVar1 = *param_1;
  FUN_004a7e3a(*(uint **)(iVar1 + 0x48));
  *(undefined4 *)(iVar1 + 0x48) = 0;
  *(undefined4 *)(iVar1 + 0x4c) = 0;
  *(ushort *)(iVar1 + 0x32) = *(ushort *)(iVar1 + 0x32) & 0xf8df;
  return 0;
}


