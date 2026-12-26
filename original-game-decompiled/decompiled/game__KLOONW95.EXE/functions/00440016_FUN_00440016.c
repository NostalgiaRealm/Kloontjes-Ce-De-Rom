
/* ==== FUN_00440016 @ 00440016 ==== 
 * signature: undefined __stdcall FUN_00440016(void * param_1, ushort param_2)
 * body: 00440016-004400a3
 */

void FUN_00440016(void *param_1,ushort param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  
  if ((((DAT_0052b008 == 0) || (*(int *)(DAT_005365d0 + 0x5c) != DAT_0052b008)) &&
      (puVar2 = *(uint **)(DAT_005365d0 + 0x5c), puVar2 != (uint *)0x0)) && (*puVar2 != 0)) {
    iVar3 = FUN_004a7e53((int)puVar2);
    uVar1 = (uint)param_2 + iVar3;
    uVar4 = FUN_004a7e79(puVar2,uVar1);
    if ((char)uVar4 == '\0') {
      FUN_004a80e6(puVar2);
    }
    else {
      FID_conflict__memcpy((void *)(*puVar2 + iVar3),param_1,(uint)param_2);
      *(short *)*puVar2 = (short)uVar1;
      FUN_00410019((undefined1 *)*puVar2);
      if (0x7fff < (int)uVar1) {
        *(uint *)(*puVar2 + 0x10) = uVar1;
        FUN_0041002a((undefined1 *)(*puVar2 + 0x10));
      }
    }
  }
  return;
}


