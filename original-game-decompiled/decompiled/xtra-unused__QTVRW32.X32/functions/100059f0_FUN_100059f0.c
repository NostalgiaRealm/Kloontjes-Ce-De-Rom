
/* ==== FUN_100059f0 @ 100059f0 ==== 
 * signature: int __cdecl FUN_100059f0(undefined4 param_1, int * param_2)
 * body: 100059f0-10005a30
 */

int __cdecl FUN_100059f0(undefined4 param_1,int *param_2)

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
    pcVar3 = (code *)FUN_1000c170(0);
    FUN_1000c170(pcVar3);
    if (pcVar3 == (code *)0x0) break;
    (*pcVar3)(param_1);
  }
  return 0;
}


