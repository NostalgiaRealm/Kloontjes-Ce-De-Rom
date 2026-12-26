
/* ==== FUN_15e8_d4ba @ 15e8:d4ba ==== 
 * signature: undefined4 * __stdcall16far FUN_15e8_d4ba(undefined4 * param_1)
 * body: 15e8:d4ba-15e8:d4fa
 */

undefined4 * __stdcall16far FUN_15e8_d4ba(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 unaff_SS;
  undefined4 local_16 [2];
  undefined4 local_c [2];
  
  puVar3 = FUN_15d0_fbd4(local_c,(undefined1 *)CONCAT22(unaff_SS,&stack0x0006));
  puVar5 = local_16;
  for (iVar4 = 2; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)puVar5 = *(undefined2 *)puVar3;
  puVar5 = local_16;
  puVar3 = param_1;
  for (iVar4 = 2; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar3;
    puVar3 = puVar3 + 1;
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)puVar3 = *(undefined2 *)puVar5;
  return param_1;
}


