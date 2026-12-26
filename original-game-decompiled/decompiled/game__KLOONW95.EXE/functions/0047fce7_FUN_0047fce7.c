
/* ==== FUN_0047fce7 @ 0047fce7 ==== 
 * signature: bool __stdcall FUN_0047fce7(undefined4 param_1)
 * body: 0047fce7-0047fd2e
 */

bool FUN_0047fce7(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  
  if (((0 < (short)DAT_00534982) &&
      (piVar4 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a), *piVar4 == 6)) &&
     (puVar1 = (undefined4 *)piVar4[1], cVar2 = (**(code **)(*(int *)*puVar1 + 4))(puVar1,param_1),
     cVar2 != '\0')) {
    return true;
  }
  bVar3 = FUN_0047fe3c((ushort)param_1);
  return bVar3;
}


