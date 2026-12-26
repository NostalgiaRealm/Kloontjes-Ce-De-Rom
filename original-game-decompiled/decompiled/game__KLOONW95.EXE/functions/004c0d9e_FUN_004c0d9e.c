
/* ==== FUN_004c0d9e @ 004c0d9e ==== 
 * signature: HGLOBAL __stdcall FUN_004c0d9e(DWORD * param_1)
 * body: 004c0d9e-004c0e8a
 */

HGLOBAL FUN_004c0d9e(DWORD *param_1)

{
  ushort uVar1;
  HGLOBAL pvVar2;
  DWORD DVar3;
  HGLOBAL pvVar4;
  int *local_4;
  
  pvVar4 = (HGLOBAL)0x0;
  if (DAT_0052a374 == (HGLOBAL)0x0) {
    DAT_0052a374 = FUN_004a851e(0x42,0x80);
    if (DAT_0052a374 == (HGLOBAL)0x0) goto LAB_004c0e70;
    DAT_0052a378 = 0x10;
  }
  local_4 = GlobalLock(DAT_0052a374);
  if (local_4 == (int *)0x0) {
    return (HGLOBAL)0x0;
  }
  uVar1 = FUN_004c0d74(local_4);
  if (uVar1 == 0xffff) {
    local_4 = (int *)0x0;
    GlobalUnlock(DAT_0052a374);
    pvVar2 = FUN_004a8599(DAT_0052a374,(uint)DAT_0052a378 * 8 + 0x80,0x42);
    uVar1 = DAT_0052a378;
    if (pvVar2 == (HGLOBAL)0x0) goto LAB_004c0e70;
    DAT_0052a378 = DAT_0052a378 + 0x10;
    local_4 = GlobalLock(DAT_0052a374);
    if (local_4 == (int *)0x0) {
      return (HGLOBAL)0x0;
    }
  }
  pvVar4 = FUN_004a851e(0x42,0x42);
  if (pvVar4 != (HGLOBAL)0x0) {
    local_4[(short)uVar1 * 2] = (int)pvVar4;
    DVar3 = GetTickCount();
    *param_1 = DVar3;
    (local_4 + (short)uVar1 * 2)[1] = DVar3;
  }
LAB_004c0e70:
  if (local_4 != (int *)0x0) {
    GlobalUnlock(DAT_0052a374);
  }
  return pvVar4;
}


