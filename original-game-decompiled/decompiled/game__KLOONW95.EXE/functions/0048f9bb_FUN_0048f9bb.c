
/* ==== FUN_0048f9bb @ 0048f9bb ==== 
 * signature: undefined __stdcall FUN_0048f9bb(char param_1, int * param_2, int * param_3, int param_4)
 * body: 0048f9bb-0048fa1f
 */

void FUN_0048f9bb(char param_1,int *param_2,int *param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  short local_c [2];
  short local_8 [2];
  
  bVar1 = FUN_004818c9(param_2,(int *)local_8);
  if (bVar1) {
    bVar1 = FUN_004818c9(param_3,(int *)local_c);
    if (bVar1) {
      cVar2 = FUN_0048ff31(local_8[0]);
      if (cVar2 != '\0') {
        cVar2 = FUN_0048ff31(local_c[0]);
        if (cVar2 != '\0') {
          if (param_1 == '\0') {
            cVar2 = FUN_00498595(local_8[0],local_c[0]);
          }
          else {
            cVar2 = FUN_004985a7(local_8[0],local_c[0]);
          }
          *(int *)(param_4 + 4) = (int)cVar2;
        }
      }
    }
  }
  return;
}


