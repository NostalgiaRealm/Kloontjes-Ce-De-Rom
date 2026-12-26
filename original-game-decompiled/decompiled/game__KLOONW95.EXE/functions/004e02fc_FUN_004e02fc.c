
/* ==== FUN_004e02fc @ 004e02fc ==== 
 * signature: undefined __stdcall FUN_004e02fc(int param_1)
 * body: 004e02fc-004e0348
 */

void FUN_004e02fc(int param_1)

{
  undefined4 uVar1;
  short *psVar2;
  int local_4;
  
  *DAT_00537374 = 0;
  uVar1 = DAT_0052ae78;
  psVar2 = FUN_004dfdd3(param_1,&local_4);
  if (psVar2 == (short *)0x0) {
    *DAT_00537374 = 0xff40;
  }
  else {
    psVar2[4] = 0;
    psVar2[5] = 0;
    FUN_004a815a(param_1);
  }
  DAT_0052ae78 = uVar1;
  return;
}


