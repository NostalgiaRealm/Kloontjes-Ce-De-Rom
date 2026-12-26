
/* ==== FUN_10001087 @ 10001087 ==== 
 * signature: int __stdcall FUN_10001087(undefined4 param_1, int * param_2)
 * body: 10001087-1000108b
 */

int FUN_10001087(undefined4 param_1,int *param_2)

{
  int iVar1;
  code *pcVar2;
  
  while( true ) {
    iVar1 = (**(code **)(*param_2 + 0xc))(param_2,param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    pcVar2 = (code *)FUN_1000cf00(0);
    FUN_1000cf00(pcVar2);
    if (pcVar2 == (code *)0x0) break;
    (*pcVar2)(param_1);
  }
  return 0;
}


