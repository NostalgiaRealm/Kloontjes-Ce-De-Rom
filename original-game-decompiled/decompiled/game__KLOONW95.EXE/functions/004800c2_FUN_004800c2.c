
/* ==== FUN_004800c2 @ 004800c2 ==== 
 * signature: undefined __stdcall FUN_004800c2(void)
 * body: 004800c2-00480177
 */

void FUN_004800c2(void)

{
  byte *pbVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  int *piVar6;
  
  iVar4 = DAT_005349e2;
  pbVar1 = (byte *)(*DAT_005349e6 + DAT_005349e2);
  DAT_00534a2e = (ushort)*pbVar1;
  DAT_005349e2 = DAT_005349e2 + 1;
  if ((DAT_005349fc & 0x40) == 0) {
    puVar2 = (undefined1 *)(*DAT_005349e6 + DAT_005349e2);
    DAT_005349e2 = iVar4 + 2;
    DAT_00534a2e = CONCAT11(*pbVar1,*puVar2);
  }
  if ((0 < (short)DAT_00534982) &&
     (piVar6 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a), *piVar6 == 6)) {
    puVar3 = (undefined4 *)piVar6[1];
    cVar5 = (**(code **)(*(int *)*puVar3 + 4))
                      (puVar3,CONCAT22((short)((uint)*DAT_005349aa >> 0x10),
                                       *(undefined2 *)
                                        ((short)DAT_00534a2e * 0xe + 0x18 + *DAT_005349aa)));
    if (cVar5 != '\0') {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00480173. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((short)DAT_00534a2e * 0xe + 0x14 + *DAT_005349aa))();
  return;
}


