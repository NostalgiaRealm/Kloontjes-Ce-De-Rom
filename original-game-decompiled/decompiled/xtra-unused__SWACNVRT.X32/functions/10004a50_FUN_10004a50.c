
/* ==== FUN_10004a50 @ 10004a50 ==== 
 * signature: int __stdcall FUN_10004a50(int param_1)
 * body: 10004a50-10004a8f
 */

int FUN_10004a50(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = &DAT_10078138;
  iVar2 = 0;
  iVar3 = -1;
  while( true ) {
    if (param_1 == *piVar1) {
      return param_1;
    }
    if (*piVar1 <= param_1) break;
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + 1;
    if (&DAT_10078150 <= piVar1) {
LAB_10004a7f:
      if (iVar3 < 0) {
        iVar3 = DAT_1007814c;
      }
      return iVar3;
    }
  }
  iVar3 = (&DAT_10078138)[iVar2];
  goto LAB_10004a7f;
}


