
/* ==== FUN_10001060 @ 10001060 ==== 
 * signature: int __cdecl FUN_10001060(undefined4 param_1, int * param_2)
 * body: 10001060-100010a0
 */

int __cdecl FUN_10001060(undefined4 param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  code *pcVar3;
  
  pcVar1 = *(code **)(*param_2 + 0xc);
  while( true ) {
    iVar2 = (*pcVar1)(param_2,param_1);
    if (iVar2 != 0) {
      return iVar2;
    }
    pcVar3 = (code *)FUN_10002180(0);
    FUN_10002180(pcVar3);
    if (pcVar3 == (code *)0x0) break;
    (*pcVar3)(param_1);
  }
  return 0;
}


