
/* ==== FUN_004b871e @ 004b871e ==== 
 * signature: undefined __stdcall FUN_004b871e(void)
 * body: 004b871e-004b879c
 */

void FUN_004b871e(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int local_8;
  
  iVar1 = DAT_0052e60a;
  iVar2 = FUN_004171f7((int *)(DAT_0052e60a + 12000));
  piVar3 = FUN_004b835e(iVar2,0);
  uVar4 = FUN_00429985();
  FUN_0042998d(DAT_00531744);
  iVar2 = FUN_004b8670(piVar3,0,&local_8);
  FUN_0042998d(uVar4);
  if ((iVar2 == 0) && (local_8 != 0)) {
    DAT_0053174a._3_1_ = 1;
    *(undefined2 *)(iVar1 + 0x2ee8) = 1;
    *(undefined1 *)(iVar1 + 0x2ee4) = 0x1c;
    *(undefined1 *)(iVar1 + 0x2ee5) = 0x60;
  }
  return;
}


