
/* ==== FUN_004799fb @ 004799fb ==== 
 * signature: undefined __stdcall FUN_004799fb(int * param_1, short param_2)
 * body: 004799fb-00479a4a
 */

void FUN_004799fb(int *param_1,short param_2)

{
  int iVar1;
  uint *puVar2;
  
  puVar2 = *(uint **)(*param_1 + 0x1c + param_2 * 0xc);
  FUN_0047979c(CONCAT22((short)(*puVar2 >> 0x10),*(undefined2 *)(*puVar2 + 0x10)),(int *)puVar2);
  FUN_00481971(*(uint **)(*puVar2 + 0xc));
  FUN_004724ef(*(uint **)(*puVar2 + 8));
  FUN_00502f5f(puVar2);
  iVar1 = *param_1 + 0x14 + param_2 * 0xc;
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 8) = 0;
  return;
}


