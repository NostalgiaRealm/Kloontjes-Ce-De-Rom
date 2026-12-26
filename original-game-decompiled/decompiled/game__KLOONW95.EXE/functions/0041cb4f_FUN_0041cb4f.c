
/* ==== FUN_0041cb4f @ 0041cb4f ==== 
 * signature: undefined __stdcall FUN_0041cb4f(int * param_1)
 * body: 0041cb4f-0041cbcf
 */

void FUN_0041cb4f(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_00418954(param_1);
  iVar1 = *param_1;
  uVar2 = FUN_00502f4f(0,1);
  *(undefined4 *)(iVar1 + 0x34) = uVar2;
  uVar2 = FUN_00502f4f(0,1);
  *(undefined4 *)(iVar1 + 0x38) = uVar2;
  uVar2 = FUN_00502f4f(0,1);
  *(undefined4 *)(iVar1 + 0x3c) = uVar2;
  FUN_004dece3((undefined2 *)(iVar1 + 0x10),0,0,0x168,0x14);
  FUN_004dece3((undefined2 *)(iVar1 + 0x18),0,0,0x168,0x14);
  *(undefined1 *)(iVar1 + 0x20) = 1;
  *(undefined1 *)(iVar1 + 0x21) = 0;
  *(undefined2 *)(iVar1 + 0x22) = 0;
  *(undefined2 *)(iVar1 + 0x24) = 0xc;
  *(undefined2 *)(iVar1 + 0x26) = 0x14;
  *(undefined2 *)(iVar1 + 0x2c) = 0xffff;
  *(undefined2 *)(iVar1 + 0x2e) = 0xffff;
  *(undefined2 *)(iVar1 + 0x30) = 0xffff;
  return;
}


