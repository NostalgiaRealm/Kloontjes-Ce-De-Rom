
/* ==== FUN_1600_37ea @ 1600:37ea ==== 
 * signature: undefined __stdcall16far FUN_1600_37ea(int param_1, undefined4 param_2)
 * body: 1600:37ea-1600:382b
 */

void __stdcall16far FUN_1600_37ea(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 unaff_SS;
  undefined4 auStack_1c [4];
  undefined4 uStack_c;
  int iStack_8;
  
  if (0 < param_1) {
    iStack_8 = -param_1;
    uStack_c = param_2;
    puVar4 = auStack_1c;
    puVar5 = (undefined4 *)0xe9a0;
    for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
      puVar2 = puVar4;
      puVar4 = puVar4 + 1;
      puVar1 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar2 = *puVar1;
    }
    FUN_10b8_1262('\0',0);
  }
  return;
}


