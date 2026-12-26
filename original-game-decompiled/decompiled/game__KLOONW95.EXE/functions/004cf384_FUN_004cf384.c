
/* ==== FUN_004cf384 @ 004cf384 ==== 
 * signature: undefined __stdcall FUN_004cf384(short param_1, POINT * param_2)
 * body: 004cf384-004cf3ef
 */

void FUN_004cf384(short param_1,POINT *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_004c6029(0,1);
  if ((*(byte *)(DAT_0052adb4 + 0x49) & 0x80) == 0) {
    FUN_004da232();
  }
  iVar2 = SetPolyFillMode(DAT_0052adb8,2);
  uVar1 = DAT_0052ac80;
  DAT_0052ac80 = 0;
  FUN_004d5f1d(DAT_0052adb8,param_2,(int)param_1);
  DAT_0052ac80 = uVar1;
  SetPolyFillMode(DAT_0052adb8,(int)(short)iVar2);
  return;
}


