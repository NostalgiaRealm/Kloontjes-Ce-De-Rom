
/* ==== FUN_0042917d @ 0042917d ==== 
 * signature: undefined4 * __stdcall FUN_0042917d(short param_1)
 * body: 0042917d-0042921b
 */

undefined4 * FUN_0042917d(short param_1)

{
  undefined4 *extraout_EAX;
  undefined4 *puVar1;
  short sVar2;
  int iVar4;
  undefined4 *local_8;
  uint *puVar3;
  
  if ((param_1 == -8) && (DAT_0052aca0 != (undefined4 *)0x0)) {
    sVar2 = -8;
    local_8 = DAT_0052aca0;
  }
  else {
    puVar3 = FUN_004dfe9e(0x636c7574,param_1);
    sVar2 = (short)puVar3;
    local_8 = extraout_EAX;
  }
  if (local_8 != (undefined4 *)0x0) {
    FUN_004a830a((int *)&local_8);
    if (local_8 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    *(int *)*local_8 = (int)sVar2;
    return local_8;
  }
  if (sVar2 == 1) {
    iVar4 = 0;
    sVar2 = 2;
  }
  else if (sVar2 == 4) {
    iVar4 = 0;
    sVar2 = 0x10;
  }
  else {
    if (sVar2 == 8) {
      iVar4 = 0;
    }
    else {
      if (sVar2 == 0x14) {
        iVar4 = 1;
        sVar2 = 0x10;
        goto LAB_00429208;
      }
      if (sVar2 != 0x28) {
        return (undefined4 *)0x0;
      }
      iVar4 = 1;
    }
    sVar2 = 0x100;
  }
LAB_00429208:
  puVar1 = FUN_00429313((undefined4 *)0x0,sVar2,iVar4);
  return puVar1;
}


