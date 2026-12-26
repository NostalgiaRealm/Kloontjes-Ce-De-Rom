
/* ==== FUN_1340_0370 @ 1340:0370 ==== 
 * signature: undefined __stdcall16far FUN_1340_0370(undefined4 param_1, int * param_2)
 * body: 1340:0370-1340:0393
 */

void __stdcall16far FUN_1340_0370(undefined4 param_1,int *param_2)

{
  undefined2 unaff_SS;
  
  FUN_1340_0122(param_1,param_2,1);
  *(byte *)*(undefined4 *)&DAT_1628_2a44 = *(byte *)*(undefined4 *)&DAT_1628_2a44 | 0x80;
  return;
}


