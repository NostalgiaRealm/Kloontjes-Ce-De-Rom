
/* ==== FUN_10005980 @ 10005980 ==== 
 * signature: undefined __fastcall FUN_10005980(int param_1)
 * body: 10005980-10005a54
 */

void __fastcall FUN_10005980(int param_1)

{
  int *pvOut;
  int iVar1;
  HDC pHVar2;
  int *piVar3;
  int *piVar4;
  undefined4 local_8 [2];
  
  iVar1 = FUN_1000c7f0(*DAT_1003431c);
  if (iVar1 == 0) {
    pHVar2 = (HDC)0x0;
  }
  else {
    pHVar2 = *(HDC *)(iVar1 + 4);
  }
  piVar4 = (int *)(param_1 + 4);
  Escape(pHVar2,0xd,0,(LPCSTR)0x0,piVar4);
  iVar1 = FUN_1000c7f0(*DAT_1003431c);
  if (iVar1 == 0) {
    pHVar2 = (HDC)0x0;
  }
  else {
    pHVar2 = *(HDC *)(iVar1 + 4);
  }
  pvOut = (int *)(param_1 + 0xc);
  Escape(pHVar2,0xc,0,(LPCSTR)0x0,pvOut);
  iVar1 = FUN_1000c7f0(*DAT_1003431c);
  iVar1 = GetDeviceCaps(*(HDC *)(iVar1 + 8),8);
  *pvOut = *pvOut - (*piVar4 + iVar1);
  iVar1 = FUN_1000c7f0(*DAT_1003431c);
  iVar1 = GetDeviceCaps(*(HDC *)(iVar1 + 8),10);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - (*(int *)(param_1 + 8) + iVar1);
  piVar3 = (int *)FUN_1000caf0((void *)*DAT_1003431c,local_8);
  iVar1 = piVar3[1];
  *piVar4 = *piVar3;
  *(int *)(param_1 + 8) = iVar1;
  piVar4 = (int *)FUN_1000caf0((void *)*DAT_1003431c,local_8);
  iVar1 = piVar4[1];
  *pvOut = *piVar4;
  *(int *)(param_1 + 0x10) = iVar1;
  return;
}


