
/* ==== FUN_10003764 @ 10003764 ==== 
 * signature: int __stdcall FUN_10003764(undefined4 param_1, int * param_2)
 * body: 10003764-100037a6
 */

int FUN_10003764(undefined4 param_1,int *param_2)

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
    pcVar3 = (code *)FUN_1000bac0(0);
    FUN_1000bac0(pcVar3);
    if (pcVar3 == (code *)0x0) break;
    (*pcVar3)(unaff_EBX);
  }
  return 0;
}


