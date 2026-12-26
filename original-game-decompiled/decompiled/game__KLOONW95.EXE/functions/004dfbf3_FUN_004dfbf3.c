
/* ==== FUN_004dfbf3 @ 004dfbf3 ==== 
 * signature: undefined4 __stdcall FUN_004dfbf3(int param_1)
 * body: 004dfbf3-004dfc63
 */

undefined4 FUN_004dfbf3(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_8;
  
  FUN_00466cdf(*(short *)(DAT_0052ae78 + 0x8a),
               *(int *)(DAT_0052ae78 + 0x1b8) +
               (*(uint *)(param_1 + 4) & 0xffffff) + *(int *)(DAT_0052ae78 + 0x19c),0);
  iVar1 = FUN_00466b87(*(short *)(DAT_0052ae78 + 0x8a),&local_8,4);
  uVar2 = 0;
  if (iVar1 == 4) {
    FUN_0041002a((undefined1 *)&local_8);
    uVar2 = local_8;
  }
  return uVar2;
}


