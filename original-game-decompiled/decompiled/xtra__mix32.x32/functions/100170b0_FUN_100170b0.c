
/* ==== FUN_100170b0 @ 100170b0 ==== 
 * signature: undefined __cdecl FUN_100170b0(uint * param_1)
 * body: 100170b0-100170d5
 */

void __cdecl FUN_100170b0(uint *param_1)

{
  int iVar1;
  uint *puVar2;
  
  iVar1 = FUN_10017698(param_1);
  puVar2 = (uint *)FUN_100122ac(iVar1 + 1);
  if (puVar2 != (uint *)0x0) {
    FUN_100176ec(puVar2,param_1);
  }
  return;
}


