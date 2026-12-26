
/* ==== FUN_1008_0bae @ 1008:0bae ==== 
 * signature: undefined __cdecl16far FUN_1008_0bae(uint param_1, uint param_2, uint param_3, uint param_4, int param_5, int * param_6, undefined2 param_7, uint * param_8, undefined2 param_9)
 * body: 1008:0bae-1008:0be3
 */

void __cdecl16far
FUN_1008_0bae(uint param_1,uint param_2,uint param_3,uint param_4,int param_5,int *param_6,
             undefined2 param_7,uint *param_8,undefined2 param_9)

{
  uint *puVar1;
  undefined2 in_DX;
  int *piVar2;
  uint *puVar3;
  
  puVar3 = (uint *)CONCAT22(param_9,param_8);
  piVar2 = (int *)CONCAT22(param_7,param_6);
  puVar1 = FUN_1008_3706(param_1,param_2,param_3,param_4);
  FUN_1008_0be4((int *)CONCAT22(in_DX,puVar1),param_5,piVar2,puVar3);
  return;
}


