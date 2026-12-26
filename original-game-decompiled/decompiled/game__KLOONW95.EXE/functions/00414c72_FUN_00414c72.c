
/* ==== FUN_00414c72 @ 00414c72 ==== 
 * signature: undefined __stdcall FUN_00414c72(undefined4 param_1, int * param_2)
 * body: 00414c72-00414d3f
 */

void FUN_00414c72(undefined4 param_1,int *param_2)

{
  short sVar1;
  undefined4 *puVar2;
  size_t sVar3;
  byte local_10c [264];
  
  puVar2 = (undefined4 *)FUN_0041701e(param_1);
  sVar3 = FUN_00415007(puVar2,2,local_10c,0x106);
  if (sVar3 == 0) {
    local_10c[1] = 0;
    local_10c[0] = 0;
  }
  if ((*(ushort *)(puVar2 + 3) & 0x240) == 0) {
    sVar1 = 2;
  }
  else {
    sVar1 = *(short *)(*(short *)((short)param_1 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0x10
                      + *DAT_0052a134);
  }
  FUN_004badce(param_2,local_10c,sVar1,0x104);
  local_10c[local_10c[0] + 1] = 0;
  FUN_00415007(puVar2,3,local_10c,0x106);
  local_10c[local_10c[0] + 1] = 0;
  FUN_004ba024(param_2,(int)local_10c);
  return;
}


