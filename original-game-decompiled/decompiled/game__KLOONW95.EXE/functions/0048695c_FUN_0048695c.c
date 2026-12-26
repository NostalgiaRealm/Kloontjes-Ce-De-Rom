
/* ==== FUN_0048695c @ 0048695c ==== 
 * signature: undefined __stdcall FUN_0048695c(int param_1, undefined4 * param_2, int param_3, uint * param_4, int * param_5)
 * body: 0048695c-00486a0e
 */

void FUN_0048695c(int param_1,undefined4 *param_2,int param_3,uint *param_4,int *param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (param_3 == 0x5b) {
    *(undefined2 *)param_2 = 1;
    uVar2 = FUN_00486775(*(short *)(*param_5 + 0x10));
    *(undefined4 *)((int)param_2 + 2) = uVar2;
  }
  else if (param_3 == 0x75) {
    FUN_0048692c(0,param_4);
  }
  else if (param_3 == 0x82) {
    puVar1 = (undefined4 *)((int)param_2 + 6);
    FUN_00486a61(param_1 + -1,puVar1,0x82,param_4);
    *param_2 = *puVar1;
    *(undefined2 *)(param_2 + 1) = *(undefined2 *)((int)param_2 + 10);
    *(undefined2 *)puVar1 = 0;
  }
  else if (param_3 == 0x96) {
    FUN_00486691(param_1,(undefined2 *)param_2,*(uint **)(*param_5 + 0x12),'\0','\0');
  }
  else if (*(int *)(*param_5 + 0x1e) == 0) {
    FUN_004816f0(0x1e);
  }
  else {
    (**(code **)*param_4)(param_1,param_2,*(int *)(*param_5 + 0x1e),param_4);
  }
  return;
}


