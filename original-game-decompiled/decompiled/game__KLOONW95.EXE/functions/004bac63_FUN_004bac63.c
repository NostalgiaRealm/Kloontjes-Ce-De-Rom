
/* ==== FUN_004bac63 @ 004bac63 ==== 
 * signature: undefined4 __stdcall FUN_004bac63(int * param_1, byte * param_2)
 * body: 004bac63-004badcd
 */

uint FUN_004bac63(int *param_1,byte *param_2)

{
  bool bVar1;
  char *lpString1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *lpString;
  undefined1 local_458 [320];
  WCHAR local_318 [260];
  byte local_110;
  char local_10f [263];
  int *local_8;
  
  bVar1 = false;
  FUN_004b9500(param_1,&local_110,0x104);
  lpString1 = _strrchr(local_10f,0x2e);
  uVar2 = 0;
  if ((lpString1 != (char *)0x0) && (uVar2 = lstrcmpiA(lpString1,&DAT_00528148), uVar2 == 0)) {
    uVar4 = 0;
    if (DAT_0052a214 == (int *)0x0) {
      uVar2 = CoCreateInstance((IID *)&DAT_00523758,(LPUNKNOWN)0x0,1,(IID *)&DAT_005237b8,
                               &DAT_0052a214);
      uVar4 = uVar2;
    }
    if ((-1 < (int)uVar4) &&
       (uVar2 = (**(code **)*DAT_0052a214)(DAT_0052a214,&DAT_00525ee8,&local_8), -1 < (int)uVar2)) {
      MultiByteToWideChar(0,0,local_10f,-1,local_318,0x104);
      iVar3 = (**(code **)(*local_8 + 0x14))(local_8,local_318,0);
      if ((-1 < iVar3) &&
         (iVar3 = (**(code **)(*DAT_0052a214 + 0x4c))(DAT_0052a214,0,3), -1 < iVar3)) {
        lpString = param_2 + 1;
        iVar3 = (**(code **)(*DAT_0052a214 + 0xc))(DAT_0052a214,lpString,0x104,local_458,2);
        if (-1 < iVar3) {
          uVar2 = lstrlenA((LPCSTR)lpString);
          param_2[(uVar2 & 0xffff) + 1] = 0;
          iVar3 = lstrlenA((LPCSTR)lpString);
          if ((ushort)iVar3 < 0x100) {
            iVar3 = lstrlenA((LPCSTR)lpString);
            *param_2 = (byte)iVar3;
          }
          else {
            *param_2 = 0xff;
          }
          bVar1 = true;
        }
      }
      uVar2 = (**(code **)(*local_8 + 8))(local_8);
    }
    if ((bVar1) && (uVar2 = FUN_004b8c43(&local_110,param_2), (char)uVar2 == '\0')) {
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}


