
/* ==== FUN_15c0_4e16 @ 15c0:4e16 ==== 
 * signature: undefined __stdcall16far FUN_15c0_4e16(int * param_1)
 * body: 15c0:4e16-15c0:4e50
 */

void __stdcall16far FUN_15c0_4e16(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = *param_1;
  iVar2 = ((int *)param_1)[1];
  puVar3 = *(undefined2 **)((int *)param_1 + 4);
  FUN_1010_0bd8(*(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 0x10),
                *(int *)(iVar1 + 0xe) + *(int *)(iVar1 + 0x12),(int)*(undefined4 *)(iVar1 + 0xc),
                (int)((ulong)*(undefined4 *)(iVar1 + 0xc) >> 0x10),(undefined2 *)puVar3,
                (int)((ulong)puVar3 >> 0x10));
  return;
}


