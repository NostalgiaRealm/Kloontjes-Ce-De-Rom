
/* ==== FUN_10016031 @ 10016031 ==== 
 * signature: int __cdecl FUN_10016031(uint param_1, char * param_2, uint param_3)
 * body: 10016031-10016088
 */

int __cdecl FUN_10016031(uint param_1,char *param_2,uint param_3)

{
  DWORD *pDVar1;
  int iVar2;
  
  if (param_1 < DAT_1001d130) {
    FUN_10012d81(param_1 + 0x42);
    iVar2 = FUN_10016089(param_1,param_2,param_3);
    FUN_10012de9(param_1 + 0x42);
  }
  else {
    pDVar1 = FUN_100135b2();
    *pDVar1 = 9;
    pDVar1 = FUN_100135bb();
    *pDVar1 = 0;
    iVar2 = -1;
  }
  return iVar2;
}


