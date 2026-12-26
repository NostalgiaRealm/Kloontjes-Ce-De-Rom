
/* ==== FUN_00481d5c @ 00481d5c ==== 
 * signature: undefined __stdcall FUN_00481d5c(int * param_1, short param_2, undefined2 param_3)
 * body: 00481d5c-00481d91
 */

void FUN_00481d5c(int *param_1,short param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_2 * 0xe + 0x14 + *param_1);
  *(undefined2 *)(puVar1 + 1) = param_3;
  *(undefined2 *)((int)puVar1 + 6) = 0xffff;
  *puVar1 = FUN_0047fe9c;
  *(undefined2 *)(puVar1 + 2) = 0xffff;
  *(undefined2 *)((int)puVar1 + 10) = 0;
  return;
}


