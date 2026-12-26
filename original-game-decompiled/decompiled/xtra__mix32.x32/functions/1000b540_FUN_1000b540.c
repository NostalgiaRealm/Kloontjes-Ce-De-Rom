
/* ==== FUN_1000b540 @ 1000b540 ==== 
 * signature: undefined4 __stdcall FUN_1000b540(undefined4 param_1, LPCSTR param_2, short * param_3)
 * body: 1000b540-1000b564
 */

undefined4 FUN_1000b540(undefined4 param_1,LPCSTR param_2,short *param_3)

{
  UINT UVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  UVar1 = RegisterClipboardFormatA(param_2);
  *param_3 = (short)UVar1;
  if ((short)UVar1 == 0) {
    uVar2 = 0x80040002;
  }
  return uVar2;
}


