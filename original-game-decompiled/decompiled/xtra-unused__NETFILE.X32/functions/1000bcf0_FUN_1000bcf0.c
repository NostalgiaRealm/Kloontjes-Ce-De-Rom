
/* ==== FUN_1000bcf0 @ 1000bcf0 ==== 
 * signature: undefined FUN_1000bcf0(void)
 * body: 1000bcf0-1000bd2e
 */

int FUN_1000bcf0(undefined4 param_1,int *param_2)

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


