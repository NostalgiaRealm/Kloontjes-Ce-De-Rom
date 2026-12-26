
/* ==== FUN_10008800 @ 10008800 ==== 
 * signature: int __cdecl FUN_10008800(undefined4 param_1, int * param_2)
 * body: 10008800-1000883c
 */

int __cdecl FUN_10008800(undefined4 param_1,int *param_2)

{
  int iVar1;
  code *pcVar2;
  
  while( true ) {
    iVar1 = (**(code **)(*param_2 + 0xc))(param_2,param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    pcVar2 = (code *)FUN_100123e7(0);
    FUN_100123e7(pcVar2);
    if (pcVar2 == (code *)0x0) break;
    (*pcVar2)(param_1);
  }
  return 0;
}


