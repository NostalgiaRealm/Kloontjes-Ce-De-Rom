
/* ==== FUN_1608_806e @ 1608:806e ==== 
 * signature: undefined __stdcall16far FUN_1608_806e(undefined4 * param_1, undefined2 param_2, undefined2 param_3, int param_4, undefined2 param_5)
 * body: 1608:806e-1608:80e8;1608:80ea-1608:8105
 */

void __stdcall16far
FUN_1608_806e(undefined4 *param_1,undefined2 param_2,undefined2 param_3,int param_4,
             undefined2 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  *param_1 = 5;
  if (*(char *)(param_4 + 0x5f2b) == '\0') {
    puVar1 = (undefined4 *)(param_4 + 0x48);
  }
  else {
    puVar1 = (undefined4 *)(param_4 + 0xfd8);
  }
  puVar3[1] = *puVar1;
  if (*(char *)(param_4 + 0x5f2b) == '\0') {
    iVar2 = param_4 + 0x48;
  }
  else {
    iVar2 = param_4 + 0xfd8;
  }
  *(uint *)(puVar3 + 2) = (uint)*(byte *)(iVar2 + 8);
  *(undefined2 *)((int)puVar3 + 10) = 0;
  if (*(char *)(param_4 + 0x5f2b) == '\0') {
    iVar2 = param_4 + 0x48;
  }
  else {
    iVar2 = param_4 + 0xfd8;
  }
  puVar3[3] = *(undefined4 *)(iVar2 + 4);
  return;
}


