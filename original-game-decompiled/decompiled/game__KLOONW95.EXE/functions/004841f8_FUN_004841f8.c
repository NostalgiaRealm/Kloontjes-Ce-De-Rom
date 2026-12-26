
/* ==== FUN_004841f8 @ 004841f8 ==== 
 * signature: undefined4 __stdcall FUN_004841f8(undefined4 param_1, ushort param_2, int * param_3)
 * body: 004841f8-00484254
 */

undefined4 FUN_004841f8(undefined4 param_1,ushort param_2,int *param_3)

{
  int iVar1;
  uint *puVar2;
  ushort *puVar3;
  int local_c;
  int local_8;
  
  local_c = *param_3;
  local_8 = param_3[1];
  FUN_0048262f(&local_c);
  puVar3 = FUN_004722e5(DAT_00534992,param_2,'\x01',(ushort *)0x0);
  if (puVar3 != (ushort *)0x0) {
    iVar1 = *(int *)puVar3;
    puVar2 = *(uint **)(puVar3 + 2);
    *(int *)puVar3 = local_c;
    *(int *)(puVar3 + 2) = local_8;
    FUN_004825f0(iVar1,puVar2);
  }
  return 0;
}


