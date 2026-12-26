
/* ==== FUN_004e0ad1 @ 004e0ad1 ==== 
 * signature: undefined __stdcall FUN_004e0ad1(void)
 * body: 004e0ad1-004e0bb8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e0ad1(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_00466cdf(*(short *)(DAT_0052ae78 + 0x8a),*(LONG *)(DAT_0052ae78 + 0x1b8),0);
  FUN_00466b87(*(short *)(DAT_0052ae78 + 0x8a),(LPVOID)(DAT_0052ae78 + 0x8c),0x100);
  iVar1 = DAT_0052ae78;
  puVar2 = (undefined4 *)(DAT_0052ae78 + 0x8c);
  *puVar2 = *(undefined4 *)(DAT_0052ae78 + 0x19c);
  FUN_0041002a((undefined1 *)puVar2);
  *(int *)(iVar1 + 0x90) = *(int *)(DAT_0052ae78 + 0x19c) + DAT_005359d0;
  FUN_0041002a((undefined1 *)(iVar1 + 0x90));
  *(int *)(iVar1 + 0x94) = DAT_005359d0;
  FUN_0041002a((undefined1 *)(iVar1 + 0x94));
  *(int *)(iVar1 + 0x98) = (int)DAT_00535838 + (int)DAT_005359c4 + _DAT_00535768 + 0x1c;
  FUN_0041002a((undefined1 *)(iVar1 + 0x98));
  FUN_00466cdf(DAT_00535840,*(LONG *)(DAT_0052ae78 + 0x1b8),0);
  FUN_00466c33(DAT_00535840,(LPCCH)(DAT_0052ae78 + 0x8c),0x100);
  return;
}


