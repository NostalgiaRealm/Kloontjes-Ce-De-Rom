
/* ==== FUN_00467f97 @ 00467f97 ==== 
 * signature: undefined __stdcall FUN_00467f97(HGLOBAL param_1, undefined4 * param_2, short param_3, int * param_4, char param_5)
 * body: 00467f97-00467fcb
 */

void FUN_00467f97(HGLOBAL param_1,undefined4 *param_2,short param_3,int *param_4,char param_5)

{
  LPVOID pvVar1;
  uint *puVar2;
  
  pvVar1 = GlobalLock(param_1);
  puVar2 = FUN_004c945a(pvVar1);
  GlobalUnlock(param_1);
  FUN_00467648(puVar2,param_2,param_3,param_4,param_5);
  return;
}


