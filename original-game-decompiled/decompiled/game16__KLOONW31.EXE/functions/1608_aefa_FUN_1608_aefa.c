
/* ==== FUN_1608_aefa @ 1608:aefa ==== 
 * signature: undefined4 __stdcall16far FUN_1608_aefa(int param_1, int * param_2)
 * body: 1608:aefa-1608:af2a;1608:af2c-1608:af34
 */

undefined4 __stdcall16far FUN_1608_aefa(int param_1,int *param_2)

{
  long lVar1;
  int *piVar2;
  undefined2 uVar3;
  
  lVar1 = *(long *)((int *)param_2 + 3);
  while( true ) {
    piVar2 = (int *)param_2;
    uVar3 = (undefined2)((ulong)param_2 >> 0x10);
    if ((lVar1 == 0) || (*param_2 == param_1)) break;
    param_2 = *(int **)(piVar2 + 3);
    lVar1 = *(long *)((int *)param_2 + 3);
  }
  if (*param_2 == param_1) {
    return CONCAT22(piVar2[2],piVar2[1]);
  }
  return 0;
}


