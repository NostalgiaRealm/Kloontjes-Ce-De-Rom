
/* ==== FUN_1448_02ce @ 1448:02ce ==== 
 * signature: undefined __stdcall16far FUN_1448_02ce(undefined2 * param_1)
 * body: 1448:02ce-1448:02ed
 */

void __stdcall16far FUN_1448_02ce(undefined2 *param_1)

{
  undefined4 *puVar1;
  int in_DX;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_1450_35f4();
  uVar2 = FUN_12d0_07c0(puVar1,in_DX);
  *param_1 = (int)uVar2;
  ((undefined2 *)param_1)[1] = (int)((ulong)uVar2 >> 0x10);
  return;
}


