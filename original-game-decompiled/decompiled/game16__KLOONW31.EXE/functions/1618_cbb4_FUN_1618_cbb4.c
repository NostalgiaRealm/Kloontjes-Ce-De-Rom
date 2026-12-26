
/* ==== FUN_1618_cbb4 @ 1618:cbb4 ==== 
 * signature: undefined __cdecl16far FUN_1618_cbb4(undefined4 param_1, undefined4 param_2)
 * body: 1618:cbb4-1618:cc2c
 */

void __cdecl16far FUN_1618_cbb4(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)*(undefined2 *)((int)param_1 + 4);
  uVar5 = *(undefined2 *)((int)param_1 + 6);
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  iVar4 = (int)param_2;
  if ((*(char *)(iVar4 + 10) == '\x01') || (*(char *)(iVar4 + 10) == '\x02')) {
    if (*(int *)(iVar4 + 6) != 0 || (undefined4 *)*(int *)(iVar4 + 4) != (undefined4 *)0x0) {
      puVar3 = (undefined2 *)((int)*(undefined4 *)*(int *)(iVar4 + 4) + 8);
      (*(code *)*puVar3)();
    }
  }
  pcVar1 = (char *)(iVar4 + 0xb);
  *pcVar1 = *pcVar1 + -1;
  if (*pcVar1 == '\0') {
    if (4 < *(uint *)(iVar4 + 8)) {
      puVar3 = (undefined2 *)((int)*puVar2 + 0x10);
      (*(code *)*puVar3)();
    }
  }
  return;
}


