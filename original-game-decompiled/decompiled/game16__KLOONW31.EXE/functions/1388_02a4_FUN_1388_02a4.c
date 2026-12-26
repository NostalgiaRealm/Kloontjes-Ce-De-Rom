
/* ==== FUN_1388_02a4 @ 1388:02a4 ==== 
 * signature: undefined __stdcall16far FUN_1388_02a4(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4, undefined2 param_5, int * param_6)
 * body: 1388:02a4-1388:02f1
 */

void __stdcall16far
FUN_1388_02a4(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,
             undefined2 param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_4 * 0x10 + *param_6;
  iVar1 = ((int *)param_6)[1];
  *param_3 = *(undefined4 *)(iVar2 + 0x10);
  *param_2 = *(undefined4 *)(iVar2 + 0x14);
  *param_1 = *(undefined4 *)(iVar2 + 0x18);
  return;
}


