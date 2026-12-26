
/* ==== FUN_1000195b @ 1000195b ==== 
 * signature: int __cdecl FUN_1000195b(undefined4 param_1, int * param_2)
 * body: 1000195b-1000199b
 */

int __cdecl FUN_1000195b(undefined4 param_1,int *param_2)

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
    pcVar3 = (code *)FUN_10004b30(0);
    FUN_10004b30(pcVar3);
    if (pcVar3 == (code *)0x0) break;
    (*pcVar3)(unaff_EBX);
  }
  return 0;
}


