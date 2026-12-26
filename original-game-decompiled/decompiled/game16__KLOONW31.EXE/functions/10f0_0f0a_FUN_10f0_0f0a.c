
/* ==== FUN_10f0_0f0a @ 10f0:0f0a ==== 
 * signature: undefined __stdcall16far FUN_10f0_0f0a(int param_1, undefined2 param_2)
 * body: 10f0:0f0a-10f0:0fa1
 */

void __stdcall16far FUN_10f0_0f0a(int param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  undefined2 uVar4;
  
  bVar2 = false;
  if ((0 < *(int *)(param_1 + 0x10)) || (*(char *)(param_1 + 0x12) != '\0')) {
    bVar2 = true;
  }
  puVar1 = (undefined4 *)*(undefined4 *)(param_1 + 4);
  uVar4 = (undefined2)((ulong)*(undefined4 *)puVar1 >> 0x10);
  iVar3 = (int)*(undefined4 *)puVar1;
  if (*(char *)(iVar3 + 0x16) != '\0') {
    bVar2 = true;
  }
  if (bVar2) {
    FUN_12d8_0ac0('\0',(undefined4 *)
                       CONCAT22(*(undefined2 *)(iVar3 + 0x14),
                                (undefined4 *)*(undefined2 *)(iVar3 + 0x12)),
                  CONCAT22(param_2,param_1));
  }
  *(undefined1 *)((int)*puVar1 + 0x16) = 0;
  *(undefined2 *)((int)*puVar1 + 2) = 0;
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  if (DAT_1628_0b09 != '\0') {
    DAT_1628_0b09 = '\0';
    FUN_1018_11e6(5);
  }
  return;
}


