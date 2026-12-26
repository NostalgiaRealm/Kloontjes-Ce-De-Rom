
/* ==== FUN_0047a00c @ 0047a00c ==== 
 * signature: undefined __stdcall FUN_0047a00c(uint * param_1)
 * body: 0047a00c-0047a051
 */

void FUN_0047a00c(uint *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint *puVar3;
  
  iVar2 = FUN_004798bf();
  if (iVar2 != 0) {
    puVar3 = (uint *)FUN_00502f4f(0xc,1);
    if (puVar3 != (uint *)0x0) {
      puVar1 = (undefined4 *)*puVar3;
      *puVar1 = FUN_0047a313;
      puVar1[1] = param_1;
      puVar1[2] = iVar2;
      FUN_00482728(*(int **)(*param_1 + 4));
      FUN_00479e71(puVar3,param_1);
    }
  }
  return;
}


