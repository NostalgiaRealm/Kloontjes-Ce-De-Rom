
/* ==== FUN_10008510 @ 10008510 ==== 
 * signature: int __stdcall FUN_10008510(int param_1)
 * body: 10008510-1000854f
 */

int FUN_10008510(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = -1;
  iVar1 = 0;
  piVar3 = &DAT_100243e0;
  while( true ) {
    if (param_1 == *piVar3) {
      return param_1;
    }
    if (*piVar3 <= param_1) break;
    piVar3 = piVar3 + 1;
    iVar1 = iVar1 + 1;
    if (s_DirTypes_100243e8 <= piVar3) {
LAB_1000853f:
      if (iVar2 < 0) {
        iVar2 = DAT_100243e4;
      }
      return iVar2;
    }
  }
  iVar2 = (&DAT_100243e0)[iVar1];
  goto LAB_1000853f;
}


