
/* ==== FUN_0040b178 @ 0040b178 ==== 
 * signature: undefined __stdcall FUN_0040b178(short param_1, uint * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 0040b178-0040b251
 */

void FUN_0040b178(short param_1,uint *param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  HRSRC hResInfo;
  HGLOBAL hResData;
  LPVOID pvVar2;
  void *_Src;
  
  uVar1 = 1000;
  hResData = (HGLOBAL)0x0;
  pvVar2 = (LPVOID)0x0;
  if ((3 < (byte)DAT_00537420) || (((byte)DAT_00537420 == 3 && (0x94 < DAT_00537420._1_1_)))) {
    uVar1 = 4000;
  }
  if (DAT_00528a6c != 0) {
    uVar1 = uVar1 + (int)DAT_00534178;
  }
  hResInfo = FindResourceA(DAT_005373f8,(LPCSTR)(uVar1 & 0xffff),s_FontInfo_005271e4);
  if (hResInfo != (HRSRC)0x0) {
    hResData = LoadResource(DAT_005373f8,hResInfo);
  }
  if (hResData != (HGLOBAL)0x0) {
    pvVar2 = LockResource(hResData);
  }
  if (pvVar2 == (LPVOID)0x0) {
    FUN_0050e960(param_2,(uint *)s_System_005271dc);
    *param_3 = 0xfffffff4;
    *param_4 = 0;
  }
  else {
    _Src = (void *)((int)pvVar2 + param_1 * 0x30);
    FID_conflict__memcpy(param_2,_Src,0x28);
    *param_3 = *(undefined4 *)((int)_Src + 0x28);
    *param_4 = *(undefined4 *)((int)_Src + 0x2c);
  }
  if (hResInfo != (HRSRC)0x0) {
    FreeResource(hResData);
  }
  return;
}


