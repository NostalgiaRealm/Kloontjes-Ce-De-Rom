
/* ==== FUN_0048deeb @ 0048deeb ==== 
 * signature: undefined __stdcall FUN_0048deeb(uint * param_1, char param_2, int * param_3)
 * body: 0048deeb-0048df27
 */

void FUN_0048deeb(uint *param_1,char param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  ushort local_8 [2];
  
  if (param_2 == '\0') {
    iVar2 = FUN_0049a482(param_1);
    param_3[1] = iVar2;
  }
  else {
    bVar1 = FUN_004818c9(param_3,(int *)local_8);
    if (bVar1) {
      FUN_0049a427(param_1,local_8[0]);
    }
  }
  return;
}


