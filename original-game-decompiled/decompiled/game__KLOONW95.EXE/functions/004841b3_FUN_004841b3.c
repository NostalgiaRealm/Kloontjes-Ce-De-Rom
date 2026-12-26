
/* ==== FUN_004841b3 @ 004841b3 ==== 
 * signature: undefined4 __stdcall FUN_004841b3(undefined4 param_1, ushort param_2, int * param_3)
 * body: 004841b3-004841f7
 */

undefined4 FUN_004841b3(undefined4 param_1,ushort param_2,int *param_3)

{
  int iVar1;
  ushort *puVar2;
  
  puVar2 = FUN_004722e5(DAT_00534992,param_2,'\0',(ushort *)0x0);
  if (puVar2 == (ushort *)0x0) {
    param_3[1] = 0;
    *param_3 = 2;
  }
  else {
    iVar1 = *(int *)(puVar2 + 2);
    *param_3 = *(int *)puVar2;
    param_3[1] = iVar1;
    FUN_0048262f(param_3);
  }
  return 0;
}


