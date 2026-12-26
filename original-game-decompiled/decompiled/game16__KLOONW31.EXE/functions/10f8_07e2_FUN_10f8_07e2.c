
/* ==== FUN_10f8_07e2 @ 10f8:07e2 ==== 
 * signature: int __stdcall16far FUN_10f8_07e2(int param_1, int param_2)
 * body: 10f8:07e2-10f8:080c;10f8:080e-10f8:0816;10f8:0818-10f8:081f
 */

int __stdcall16far FUN_10f8_07e2(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = (int *)0xf798;
  while ((*piVar2 != param_1 || (piVar2[1] != param_2))) {
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 2;
    if ((int *)0xf897 < piVar2) {
      return -1;
    }
  }
  return iVar1;
}


