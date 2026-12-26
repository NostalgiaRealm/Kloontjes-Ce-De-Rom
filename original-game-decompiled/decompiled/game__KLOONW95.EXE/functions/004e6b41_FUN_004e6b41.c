
/* ==== FUN_004e6b41 @ 004e6b41 ==== 
 * signature: undefined __stdcall FUN_004e6b41(int * param_1)
 * body: 004e6b41-004e6b82
 */

void FUN_004e6b41(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004591b0(param_1,0);
  *(undefined4 *)(*param_1 + 4) = 0xfffffffd;
  *puVar1 = 0x14;
  puVar1[1] = 0x14;
  *(undefined2 *)(puVar1 + 3) = 0xb;
  *(undefined2 *)((int)puVar1 + 0xe) = 0x18;
  *(undefined2 *)(puVar1 + 4) = 0x7e;
  *(undefined1 *)((int)puVar1 + 0x12) = 0;
  puVar1[2] = 0;
  *(undefined1 *)((int)puVar1 + 0x13) = 0;
  return;
}


