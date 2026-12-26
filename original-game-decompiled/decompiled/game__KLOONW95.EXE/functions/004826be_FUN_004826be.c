
/* ==== FUN_004826be @ 004826be ==== 
 * signature: undefined __stdcall FUN_004826be(int * param_1, short param_2)
 * body: 004826be-00482711
 */

void FUN_004826be(int *param_1,short param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_1;
  iVar3 = *(int *)(param_2 * 0xc + 100 + iVar2);
  puVar1 = (undefined4 *)(param_2 * 0xc + 0x60 + iVar2);
  *puVar1 = 0;
  puVar1[1] = 0xffffffff;
  *(undefined2 *)(puVar1 + 2) = 0;
  *(undefined2 *)((int)puVar1 + 10) = *(undefined2 *)(iVar2 + 0x28);
  *(short *)(iVar2 + 0x28) = param_2;
  *(byte *)(iVar2 + 0x26) = *(byte *)(iVar2 + 0x26) | 1;
  if ((iVar3 != -1) && (*(int *)(iVar2 + 0x18) != 0)) {
    FUN_00424ec5(*(int *)(iVar2 + 0x18),iVar3);
  }
  return;
}


