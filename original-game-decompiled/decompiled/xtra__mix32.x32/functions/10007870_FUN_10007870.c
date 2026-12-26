
/* ==== FUN_10007870 @ 10007870 ==== 
 * signature: int __stdcall FUN_10007870(char * param_1, char * param_2, LPSTR param_3)
 * body: 10007870-10007902
 */

int FUN_10007870(char *param_1,char *param_2,LPSTR param_3)

{
  char *pcVar1;
  int iVar2;
  DWORD DVar3;
  
  pcVar1 = FUN_10011e48(param_2,'\\');
  if ((pcVar1 != (char *)0x0) || (pcVar1 = FUN_10011e48(param_2,':'), pcVar1 != (char *)0x0)) {
    return -0x7ffbffff;
  }
  if (param_1 == (char *)0x0) {
    DVar3 = GetCurrentDirectoryA(0x104,param_3);
    if (DVar3 == 0) {
      iVar2 = FUN_100070c0();
      return iVar2;
    }
  }
  else {
    iVar2 = FUN_10007470(param_1,0x104,param_3);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  iVar2 = FUN_100073c0(param_2,0x104,param_3);
  if (iVar2 == 0) {
    return 0;
  }
  return iVar2;
}


