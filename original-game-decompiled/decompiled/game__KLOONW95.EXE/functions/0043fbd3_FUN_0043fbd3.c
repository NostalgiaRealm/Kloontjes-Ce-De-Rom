
/* ==== FUN_0043fbd3 @ 0043fbd3 ==== 
 * signature: int __stdcall FUN_0043fbd3(uint * param_1, char param_2, DWORD param_3)
 * body: 0043fbd3-0043fd12
 */

int FUN_0043fbd3(uint *param_1,char param_2,DWORD param_3)

{
  short sVar1;
  HANDLE hProcess;
  BOOL BVar2;
  LPVOID lpBuffer;
  int iVar3;
  byte local_118 [264];
  uint local_10;
  uint *local_c;
  short local_6;
  
  local_c = (uint *)0x0;
  local_10 = 0;
  if (param_2 != '\0') {
    hProcess = OpenProcess(0xf0010,0,param_3);
    if (hProcess == (HANDLE)0x0) {
      iVar3 = -1;
      goto LAB_0043fcfa;
    }
    BVar2 = ReadProcessMemory(hProcess,param_1,&local_10,4,(SIZE_T *)0x0);
    if (BVar2 == 0) {
      iVar3 = -2;
      goto LAB_0043fcfa;
    }
    local_c = (uint *)FUN_00502f4f(local_10,3);
    if (local_c == (uint *)0x0) {
      iVar3 = -3;
      goto LAB_0043fcfa;
    }
    lpBuffer = (LPVOID)FUN_005038de(local_c);
    BVar2 = ReadProcessMemory(hProcess,param_1 + 1,lpBuffer,local_10,(SIZE_T *)0x0);
    if (BVar2 == 0) {
      iVar3 = -2;
      goto LAB_0043fcfa;
    }
    if (0 < (int)local_10) {
      *(undefined1 *)((local_10 - 1) + (int)lpBuffer) = 0;
    }
    FUN_00503904(local_c);
    CloseHandle(hProcess);
  }
  if (local_10 == 0) {
    local_10 = *param_1;
    param_1 = param_1 + 1;
  }
  if ((local_c == (uint *)0x0) && (sVar1 = FUN_00502fdb(param_1,&local_c,local_10,1), sVar1 != 0)) {
    iVar3 = -3;
  }
  else {
    FUN_004f3fde(local_c,'\0',0xffffffff);
    local_c = (uint *)0x0;
    FUN_004f3fa8(&local_6,local_118);
    iVar3 = 0;
    if (local_6 != 0) {
      iVar3 = (int)local_6;
    }
  }
LAB_0043fcfa:
  if (local_c != (uint *)0x0) {
    FUN_00502f5f(local_c);
  }
  return iVar3;
}


