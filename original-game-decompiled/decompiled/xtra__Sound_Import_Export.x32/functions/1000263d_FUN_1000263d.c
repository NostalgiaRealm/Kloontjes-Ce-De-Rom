
/* ==== FUN_1000263d @ 1000263d ==== 
 * signature: int __stdcall FUN_1000263d(undefined4 param_1, int * param_2)
 * body: 1000263d-1000267f
 */

int FUN_1000263d(undefined4 param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  code *pcVar3;
  undefined4 unaff_EBX;
  
  pcVar1 = *(code **)(*param_2 + 0xc);
  while( true ) {
    iVar2 = (*pcVar1)(param_2,param_1);
    if (iVar2 != 0) {
      return iVar2;
    }
    pcVar3 = (code *)FUN_1000d080(0);
    FUN_1000d080(pcVar3);
    if (pcVar3 == (code *)0x0) break;
    (*pcVar3)(unaff_EBX);
  }
  return 0;
}


