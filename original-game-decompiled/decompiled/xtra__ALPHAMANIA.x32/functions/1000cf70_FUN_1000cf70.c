
/* ==== FUN_1000cf70 @ 1000cf70 ==== 
 * signature: undefined4 __stdcall FUN_1000cf70(int * param_1)
 * body: 1000cf70-1000d024
 */

undefined4 FUN_1000cf70(int *param_1)

{
  HMODULE hModule;
  HRSRC hResInfo;
  HGLOBAL hResData;
  LPVOID pvVar1;
  DWORD DVar2;
  char *pcVar3;
  undefined4 unaff_ESI;
  LPCSTR unaff_retaddr;
  undefined4 uVar4;
  int *local_4;
  
  uVar4 = DAT_100355e8;
  hModule = (HMODULE)(**(code **)(*param_1 + 0x14))(param_1,DAT_100355e8,&local_4);
  hResInfo = FindResourceA(hModule,unaff_retaddr,(LPCSTR)0x2);
  if ((hResInfo != (HRSRC)0x0) &&
     (hResData = LoadResource(hModule,hResInfo), hResData != (HGLOBAL)0x0)) {
    pvVar1 = LockResource(hResData);
    DVar2 = SizeofResource(hModule,hResInfo);
    pcVar3 = s_colorIcon_10035458;
    if (param_1 == (int *)0x0) {
      pcVar3 = s_BWIcon_10035450;
    }
    (**(code **)(*local_4 + 0x18))(local_4,8,pvVar1,DVar2,pcVar3);
    FreeResource(hResData);
  }
  (**(code **)(*param_1 + 0x18))(param_1,DAT_100355e8,unaff_ESI);
  return uVar4;
}


