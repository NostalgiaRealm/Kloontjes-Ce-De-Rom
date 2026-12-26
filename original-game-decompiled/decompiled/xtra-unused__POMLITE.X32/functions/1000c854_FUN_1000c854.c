
/* ==== FUN_1000c854 @ 1000c854 ==== 
 * signature: undefined __cdecl FUN_1000c854(uint * param_1)
 * body: 1000c854-1000c879
 */

void __cdecl FUN_1000c854(uint *param_1)

{
  int iVar1;
  uint *puVar2;
  
  iVar1 = FUN_1000c114(param_1);
  puVar2 = (uint *)FUN_1000c171(iVar1 + 1);
  if (puVar2 != (uint *)0x0) {
    FUN_1000f198(puVar2,param_1);
  }
  return;
}


