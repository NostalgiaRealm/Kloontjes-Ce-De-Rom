
/* ==== FUN_10005100 @ 10005100 ==== 
 * signature: undefined4 __cdecl FUN_10005100(int param_1, char * param_2, undefined4 param_3)
 * body: 10005100-1000518c
 */

undefined4 __cdecl FUN_10005100(int param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  LPSTR pCVar2;
  uint uVar3;
  char *pcVar4;
  
  if ((param_1 == 0) || (param_2 == (char *)0x0)) {
    return 0;
  }
  uVar3 = 0xffffffff;
  pcVar4 = param_2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  pCVar2 = operator_new(~uVar3 + 0x1f);
  if (pCVar2 == (LPSTR)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 100))
              (*(int **)(param_1 + 0x24),s_Error__QTVROpen___Out_of_memory__10017a3c,param_3);
  }
  else {
    wsprintfA(pCVar2,s_Error__QTVROpen____s_10017a60,param_2);
    (**(code **)(**(int **)(param_1 + 0x24) + 100))(*(int **)(param_1 + 0x24),pCVar2,param_3);
    FUN_1000b830(pCVar2);
  }
  FUN_100050c0(param_1,s_QTVROpen_10017a30,param_2);
  return 1;
}


